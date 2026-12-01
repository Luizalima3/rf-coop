// Incluir UDP
#include "udp/Client.h"
// ... código existente ...

UDP::Client udpClient("127.0.0.1", 12345);

struct SharedState {
    float posX, posZ;
};

SharedState localState{}, remoteState{};

void SyncUpdate() {
    // Receber estado remoto
    if (udpClient.Recv(&remoteState, sizeof(remoteState))) {
        // Escrever posição do jogador 2
        Core::WriteMem(0x92A0599C, &remoteState.posX);
        Core::WriteMem(0x92A059A4, &remoteState.posZ);
    }

    // Ler estado local
    localState.posX = Core::ReadMem<float>(0x92A0599C);
    localState.posZ = Core::ReadMem<float>(0x92A059A4);
    udpClient.Send(&localState, sizeof(localState));
}

void FrameAdvance() {
    // ... código existente ...
    SyncUpdate();  // Adicionado
}