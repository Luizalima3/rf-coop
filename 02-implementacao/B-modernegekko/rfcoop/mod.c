/* ============================================================================
 * RF Co-op — mod nativo para ModernGekko (Rune Factory Frontier, RUFEMV)
 * ============================================================================
 *
 * Funcionamento:
 *   - Um hook de RETORNO no fim de FUN_8003CDC0 (0x8003CE20) roda 1x por frame.
 *   - Cada instancia le a posicao do Raguna da matriz da entidade de desenho:
 *       X = 0x92A0599C (+0x0C), Y = 0x92A059A0 (+0x10), Z = 0x92A059A4 (+0x14)
 *     (enderecos confirmados no projeto; a entidade comeca em 0x92A05990).
 *   - A posicao local e enviada por UDP ao outro processo.
 *   - O GUEST aplica a posicao remota na sua propria matriz -> o Raguna do
 *     guest segue o host. E o "segundo corpo" controlado pelo jogador 1.
 *
 * Configuracao (variaveis de ambiente, lidas no on_load):
 *   RFCOOP_ROLE = host | guest   (padrao: host)
 *   RFCOOP_PEER = IP do outro processo (padrao: 127.0.0.1)
 *   RFCOOP_PORT = porta local    (padrao: 9001 host, 9002 guest)
 *   RFCOOP_PEER_PORT = porta remota (padrao: 9002 host, 9001 guest)
 *
 * Seguranca: o mod NAO toca ISO nem save. Apenas escreve 3 floats na RAM
 * do processo guest, a cada frame, e para ao descarregar (on_unload).
 * ============================================================================
 */
#include "moderngekko/mod_abi.h"

#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#ifdef _WIN32
#include <winsock2.h>
#include <ws2tcpip.h>
#define CLOSESOCKET closesocket
#define SOCK_OPT_VAL char
#else
#include <01-engenharia-reversa/executavel/sys/socket.h>
#include <netinet/in.h>
#include <arpa/inet.h>
#include <fcntl.h>
#include <unistd.h>
#define CLOSESOCKET close
#define SOCK_OPT_VAL int
#endif

/* --- Enderecos confirmados ------------------------------------------------ */
/* Matriz da entidade de desenho: translação em +0x0C (X), +0x1C (Y), +0x2C (Z) */
#define POS_X 0x92A0599Cu  /* +0x0C */
#define POS_Y 0x92A059ACu  /* +0x1C */
#define POS_Z 0x92A059BCu  /* +0x2C */
#define FRAME_HOOK_RETURN 0x8003CE20u  /* ⚠️ INVÁLIDO: contém blr (epílogo) */

/* --- Utils de ambiente --------------------------------------------------- */
static const char* env_or(const char* name, const char* fallback)
{
    const char* v = getenv(name);
    return (v != NULL && v[0] != '\0') ? v : fallback;
}

/* --- Acesso a RAM emulada (big-endian) ----------------------------------- */
static uint8_t* ram_ptr(CPUState* state, uint32_t address)
{
    if (state == NULL || state->external_pointer == NULL)
        return NULL;
    return (uint8_t*)state->external_pointer(state, address, 4u);
}

static float read_f32(CPUState* state, uint32_t address)
{
    uint8_t* p = ram_ptr(state, address);
    uint32_t bits;
    float value;
    if (p == NULL)
        return 0.0f;
    bits = ((uint32_t)p[0] << 24) | ((uint32_t)p[1] << 16) |
           ((uint32_t)p[2] << 8) | (uint32_t)p[3];
    memcpy(&value, &bits, sizeof(value));
    return value;
}

static void write_f32(CPUState* state, uint32_t address, float value)
{
    uint8_t* p = ram_ptr(state, address);
    uint32_t bits;
    if (p == NULL)
        return;
    memcpy(&bits, &value, sizeof(bits));
    p[0] = (uint8_t)(bits >> 24);
    p[1] = (uint8_t)(bits >> 16);
    p[2] = (uint8_t)(bits >> 8);
    p[3] = (uint8_t)bits;
}

/* --- Estado do mod -------------------------------------------------------- */
typedef struct {
    uint32_t magic;   /* "RFCP" */
    uint32_t seq;
    float x, y, z;
} CoopPacket;

#define PACKET_MAGIC 0x52464350u /* RFCP */

static int g_role_guest = 0;
static int g_ready = 0;
static uint32_t g_seq = 0;
static uint32_t g_last_remote_seq = 0;
static float g_remote_x = 0.0f, g_remote_y = 0.0f, g_remote_z = 0.0f;
static int g_remote_valid = 0;
static unsigned g_frames = 0;
static unsigned g_sent = 0;
static unsigned g_received = 0;

#ifndef _WIN32
static int g_sock = -1;
#else
static SOCKET g_sock = INVALID_SOCKET;
#endif
static struct sockaddr_in g_peer;

/* --- Rede ----------------------------------------------------------------- */
static void net_init(void)
{
    const char* role = env_or("RFCOOP_ROLE", "host");
    const char* peer_ip = env_or("RFCOOP_PEER", "127.0.0.1");
    int port = atoi(env_or("RFCOOP_PORT",
                           (strcmp(role, "guest") == 0) ? "9002" : "9001"));
    int peer_port = atoi(env_or("RFCOOP_PEER_PORT",
                                (strcmp(role, "guest") == 0) ? "9001" : "9002"));
    struct sockaddr_in local;
    SOCK_OPT_VAL nonblocking = 1;

    g_role_guest = (strcmp(role, "guest") == 0);

#ifdef _WIN32
    {
        WSADATA wsa;
        (void)WSAStartup(MAKEWORD(2, 2), &wsa);
    }
#endif

    g_sock = socket(AF_INET, SOCK_DGRAM, IPPROTO_UDP);
#ifndef _WIN32
    if (g_sock < 0)
#else
    if (g_sock == INVALID_SOCKET)
#endif
    {
        fprintf(stderr, "[rfcoop] falha ao criar socket UDP\n");
        return;
    }

#ifdef _WIN32
    ioctlsocket(g_sock, FIONBIO, (u_long*)&nonblocking);
#else
    fcntl(g_sock, F_SETFL, fcntl(g_sock, F_GETFL, 0) | O_NONBLOCK);
#endif

    memset(&local, 0, sizeof(local));
    local.sin_family = AF_INET;
    local.sin_addr.s_addr = htonl(INADDR_ANY);
    local.sin_port = htons((uint16_t)port);
    if (bind(g_sock, (struct sockaddr*)&local, sizeof(local)) != 0) {
        fprintf(stderr, "[rfcoop] falha ao bind na porta %d\n", port);
        CLOSESOCKET(g_sock);
#ifndef _WIN32
        g_sock = -1;
#else
        g_sock = INVALID_SOCKET;
#endif
        return;
    }

    memset(&g_peer, 0, sizeof(g_peer));
    g_peer.sin_family = AF_INET;
    g_peer.sin_port = htons((uint16_t)peer_port);
    if (inet_pton(AF_INET, peer_ip, &g_peer.sin_addr) != 1) {
        fprintf(stderr, "[rfcoop] IP invalido: %s\n", peer_ip);
        CLOSESOCKET(g_sock);
#ifndef _WIN32
        g_sock = -1;
#else
        g_sock = INVALID_SOCKET;
#endif
        return;
    }

    g_ready = 1;
    fprintf(stderr, "[rfcoop] role=%s porta=%d peer=%s:%d\n",
            g_role_guest ? "guest" : "host", port, peer_ip, peer_port);
}

static void net_shutdown(void)
{
    if (g_ready) {
        CLOSESOCKET(g_sock);
        g_ready = 0;
    }
#ifdef _WIN32
    WSACleanup();
#endif
}

static void net_send(float x, float y, float z)
{
    CoopPacket packet;
    if (!g_ready)
        return;
    packet.magic = PACKET_MAGIC;
    packet.seq = ++g_seq;
    packet.x = x;
    packet.y = y;
    packet.z = z;
    if (sendto(g_sock, (const char*)&packet, sizeof(packet), 0,
               (struct sockaddr*)&g_peer, sizeof(g_peer)) == sizeof(packet))
        ++g_sent;
}

static void net_recv(void)
{
    CoopPacket packet;
    for (;;) {
        ssize_t n = recvfrom(g_sock, (char*)&packet, sizeof(packet), 0,
                             NULL, NULL);
#ifdef _WIN32
        if (n == SOCKET_ERROR)
            break;
#else
        if (n < 0)
            break;
#endif
        if ((size_t)n == sizeof(packet) && packet.magic == PACKET_MAGIC &&
            packet.seq > g_last_remote_seq) {
            g_last_remote_seq = packet.seq;
            g_remote_x = packet.x;
            g_remote_y = packet.y;
            g_remote_z = packet.z;
            g_remote_valid = 1;
            ++g_received;
        }
    }
}

/* --- Hook de frame -------------------------------------------------------- */
static void on_frame(CPUState* state)
{
    float x, y, z;

    ++g_frames;

    x = read_f32(state, POS_X);
    y = read_f32(state, POS_Y);
    z = read_f32(state, POS_Z);

    /* Sanidade: ignora lixo (posicoes plausíveis do jogo) */
    if (x < -100000.0f || x > 100000.0f ||
        y < -100000.0f || y > 100000.0f ||
        z < -100000.0f || z > 100000.0f)
        return;

    net_send(x, y, z);
    net_recv();

    if (g_role_guest && g_remote_valid) {
        write_f32(state, POS_X, g_remote_x);
        write_f32(state, POS_Y, g_remote_y);
        write_f32(state, POS_Z, g_remote_z);
    }

    if (g_frames % 600u == 0u) {
        fprintf(stderr, "[rfcoop] frames=%u enviados=%u recebidos=%u "
                        "local=(%.1f,%.1f,%.1f) remoto=(%.1f,%.1f,%.1f)\n",
                g_frames, g_sent, g_received, x, y, z,
                g_remote_x, g_remote_y, g_remote_z);
    }
}

/* --- Callbacks de carga --------------------------------------------------- */
static void on_load(const ModernGekkoModHostApi* api)
{
    (void)api;
    net_init();
}

static void on_unload(void)
{
    net_shutdown();
    fprintf(stderr, "[rfcoop] descarregado\n");
}

/* --- Descritor do mod ----------------------------------------------------- */
static const ModernGekkoModHook hooks[] = {
    RECOMP_HOOK_RETURN(FRAME_HOOK_RETURN, on_frame),
};

static const ModernGekkoModDesc descriptor = {
    MODERNGEKKO_MOD_ABI_VERSION,
    MODERNGEKKO_CPU_ABI_VERSION,
    sizeof(CPUState),
    "RUFEMV",            /* game_id[8] */
    "rfcoop",            /* id */
    "1.0.0",             /* version */
    "RF Frontier Co-op", /* display_name */
    0, 0u,               /* dependencies, num_dependencies */
    0, 0u,               /* patches, num_patches */
    hooks, 1u,           /* hooks, num_hooks */
    0, 0u,               /* exports, num_exports */
    0, 0u,               /* imports, num_imports */
    0, 0u,               /* events, num_events */
    0, 0u,               /* callbacks, num_callbacks */
    on_load,
    on_unload
};

MODERNGEKKO_MOD_EXPORT const ModernGekkoModDesc* moderngekko_get_mod(void)
{
    return &descriptor;
}
