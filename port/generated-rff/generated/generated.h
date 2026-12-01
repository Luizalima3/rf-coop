// DolRecomp output
// cpu: broadway

#ifndef RECOMP_GENERATED_H
#define RECOMP_GENERATED_H

#define DOLRECOMP_CPU_BROADWAY 1
#define DOLRECOMP_CPU_NAME "broadway"

#include <string.h>
#include <math.h>
#ifndef DOLRECOMP_CPU_HEADER
#define DOLRECOMP_CPU_HEADER "cpu/cpu.h"
#endif
#include DOLRECOMP_CPU_HEADER

#ifndef DOLRECOMP_C_LOOP_CYCLE_BUDGET
#define DOLRECOMP_C_LOOP_CYCLE_BUDGET 256
#endif

/* Cross-chunk calls turn guest recursion into host recursion, and a
   chunk frame is not small. Without a ceiling a deep guest call chain
   overflows the host stack, which is a crash rather than a slow
   emulator. Past the limit the call site falls back to returning to
   the chassis, which is always correct -- ctx->pc already names the
   target, so the chassis simply dispatches it as it did before.
   The counter is plain static, not atomic: the chassis runs the module
   on one CPU thread. */
#ifndef DOLRECOMP_C_MAX_CALL_DEPTH
#define DOLRECOMP_C_MAX_CALL_DEPTH 24
#endif
extern unsigned dolrecomp_call_depth;
static inline int dolrecomp_call_enter(void) {
    if (dolrecomp_call_depth >= (unsigned)DOLRECOMP_C_MAX_CALL_DEPTH)
        return 0;
    dolrecomp_call_depth++;
    return 1;
}
static inline void dolrecomp_call_leave(void) {
    if (dolrecomp_call_depth)
        dolrecomp_call_depth--;
}

static inline u32 dolrecomp_rotl32(u32 value, u32 sh) {
    sh &= 31u;
    return sh ? ((value << sh) | (value >> (32u - sh))) : value;
}

static inline f64 dolrecomp_f32_from_bits(u32 bits) {
    u64 x = bits;
    u64 exp = (x >> 23) & 0xFFu;
    u64 frac = x & 0x007FFFFFu;
    u64 result;
    if (exp > 0 && exp < 255) {
        u64 y = !(exp >> 7);
        u64 z = (y << 61) | (y << 60) | (y << 59);
        result = ((x & 0xC0000000u) << 32) | z |
                 ((x & 0x3FFFFFFFu) << 29);
    } else if (exp == 0 && frac != 0) {
        exp = 1023 - 126;
        do {
            frac <<= 1;
            exp -= 1;
        } while ((frac & 0x00800000u) == 0);
        result = ((x & 0x80000000u) << 32) | (exp << 52) |
                 ((frac & 0x007FFFFFu) << 29);
    } else {
        u64 y = exp >> 7;
        u64 z = (y << 61) | (y << 60) | (y << 59);
        result = ((x & 0xC0000000u) << 32) | z |
                 ((x & 0x3FFFFFFFu) << 29);
    }
    f64 value;
    memcpy(&value, &result, sizeof(value));
    return value;
}

static inline u32 dolrecomp_f32_to_bits(f64 value) {
    u64 bits;
    memcpy(&bits, &value, sizeof(bits));
    u32 exp = (u32)((bits >> 52) & 0x7FFu);
    if (exp > 896 || (bits & 0x7FFFFFFFFFFFFFFFull) == 0) {
        return (u32)(((bits >> 32) & 0xC0000000u) |
                     ((bits >> 29) & 0x3FFFFFFFu));
    }
    if (exp >= 874) {
        u32 result =
            (u32)(0x80000000u | ((bits & 0x000FFFFFFFFFFFFFull) >> 21));
        result >>= 905 - exp;
        result |= (u32)((bits >> 32) & 0x80000000u);
        return result;
    }
    return (u32)(((bits >> 32) & 0xC0000000u) |
                 ((bits >> 29) & 0x3FFFFFFFu));
}

static inline f64 dolrecomp_f64_from_bits(u64 bits) {
    f64 value;
    memcpy(&value, &bits, sizeof(value));
    return value;
}

static inline u64 dolrecomp_f64_to_bits(f64 value) {
    u64 bits;
    memcpy(&bits, &value, sizeof(bits));
    return bits;
}

static inline f64 dolrecomp_ps_from_bits(u32 bits) {
    return dolrecomp_f32_from_bits(bits);
}

static inline u32 dolrecomp_ps_to_bits(f64 value) {
    return dolrecomp_f32_to_bits(value);
}


// Function entry points
void func_80004000(CPUState* ctx);
void func_800308A0(CPUState* ctx);
void func_800348A0(CPUState* ctx);
void func_800388A0(CPUState* ctx);
void func_8003C8A0(CPUState* ctx);
void func_800408A0(CPUState* ctx);
void func_800448A0(CPUState* ctx);
void func_800488A0(CPUState* ctx);
void func_8004C8A0(CPUState* ctx);
void func_800508A0(CPUState* ctx);
void func_800548A0(CPUState* ctx);
void func_800588A0(CPUState* ctx);
void func_8005C8A0(CPUState* ctx);
void func_800608A0(CPUState* ctx);
void func_800648A0(CPUState* ctx);
void func_800688A0(CPUState* ctx);
void func_8006C8A0(CPUState* ctx);
void func_800708A0(CPUState* ctx);
void func_800748A0(CPUState* ctx);
void func_800788A0(CPUState* ctx);
void func_8007C8A0(CPUState* ctx);
void func_800808A0(CPUState* ctx);
void func_800848A0(CPUState* ctx);
void func_800888A0(CPUState* ctx);
void func_8008C8A0(CPUState* ctx);
void func_800908A0(CPUState* ctx);
void func_800948A0(CPUState* ctx);
void func_800988A0(CPUState* ctx);
void func_8009C8A0(CPUState* ctx);
void func_800A08A0(CPUState* ctx);
void func_800A48A0(CPUState* ctx);
void func_800A88A0(CPUState* ctx);
void func_800AC8A0(CPUState* ctx);
void func_800B08A0(CPUState* ctx);
void func_800B48A0(CPUState* ctx);
void func_800B88A0(CPUState* ctx);
void func_800BC8A0(CPUState* ctx);
void func_800C08A0(CPUState* ctx);
void func_800C48A0(CPUState* ctx);
void func_800C88A0(CPUState* ctx);
void func_800CC8A0(CPUState* ctx);
void func_800D08A0(CPUState* ctx);
void func_800D48A0(CPUState* ctx);
void func_800D88A0(CPUState* ctx);
void func_800DC8A0(CPUState* ctx);
void func_800E08A0(CPUState* ctx);
void func_800E48A0(CPUState* ctx);
void func_800E88A0(CPUState* ctx);
void func_800EC8A0(CPUState* ctx);
void func_800F08A0(CPUState* ctx);
void func_800F48A0(CPUState* ctx);
void func_800F88A0(CPUState* ctx);
void func_800FC8A0(CPUState* ctx);
void func_801008A0(CPUState* ctx);
void func_801048A0(CPUState* ctx);
void func_801088A0(CPUState* ctx);
void func_8010C8A0(CPUState* ctx);
void func_801108A0(CPUState* ctx);
void func_801148A0(CPUState* ctx);
void func_801188A0(CPUState* ctx);
void func_8011C8A0(CPUState* ctx);
void func_801208A0(CPUState* ctx);
void func_801248A0(CPUState* ctx);
void func_801288A0(CPUState* ctx);
void func_8012C8A0(CPUState* ctx);
void func_801308A0(CPUState* ctx);
void func_801348A0(CPUState* ctx);
void func_801388A0(CPUState* ctx);
void func_8013C8A0(CPUState* ctx);
void func_801408A0(CPUState* ctx);
void func_801448A0(CPUState* ctx);
void func_801488A0(CPUState* ctx);
void func_8014C8A0(CPUState* ctx);
void func_801508A0(CPUState* ctx);
void func_801548A0(CPUState* ctx);
void func_801588A0(CPUState* ctx);
void func_8015C8A0(CPUState* ctx);
void func_801608A0(CPUState* ctx);
void func_801648A0(CPUState* ctx);
void func_801688A0(CPUState* ctx);
void func_8016C8A0(CPUState* ctx);
void func_801708A0(CPUState* ctx);
void func_801748A0(CPUState* ctx);
void func_801788A0(CPUState* ctx);
void func_8017C8A0(CPUState* ctx);
void func_801808A0(CPUState* ctx);
void func_801848A0(CPUState* ctx);
void func_801888A0(CPUState* ctx);
void func_8018C8A0(CPUState* ctx);
void func_801908A0(CPUState* ctx);
void func_801948A0(CPUState* ctx);
void func_801988A0(CPUState* ctx);
void func_8019C8A0(CPUState* ctx);
void func_801A08A0(CPUState* ctx);
void func_801A48A0(CPUState* ctx);
void func_801A88A0(CPUState* ctx);
void func_801AC8A0(CPUState* ctx);
void func_801B08A0(CPUState* ctx);
void func_801B48A0(CPUState* ctx);
void func_801B88A0(CPUState* ctx);
void func_801BC8A0(CPUState* ctx);
void func_801C08A0(CPUState* ctx);
void func_801C48A0(CPUState* ctx);
void func_801C88A0(CPUState* ctx);
void func_801CC8A0(CPUState* ctx);
void func_801D08A0(CPUState* ctx);
void func_801D48A0(CPUState* ctx);
void func_801D88A0(CPUState* ctx);
void func_801DC8A0(CPUState* ctx);
void func_801E08A0(CPUState* ctx);
void func_801E48A0(CPUState* ctx);
void func_801E88A0(CPUState* ctx);
void func_801EC8A0(CPUState* ctx);
void func_801F08A0(CPUState* ctx);
void func_801F48A0(CPUState* ctx);
void func_801F88A0(CPUState* ctx);
void func_801FC8A0(CPUState* ctx);
void func_802008A0(CPUState* ctx);
void func_802048A0(CPUState* ctx);
void func_802088A0(CPUState* ctx);
void func_8020C8A0(CPUState* ctx);
void func_802108A0(CPUState* ctx);
void func_802148A0(CPUState* ctx);
void func_802188A0(CPUState* ctx);
void func_8021C8A0(CPUState* ctx);
void func_802208A0(CPUState* ctx);
void func_802248A0(CPUState* ctx);
void func_802288A0(CPUState* ctx);
void func_8022C8A0(CPUState* ctx);
void func_802308A0(CPUState* ctx);
void func_802348A0(CPUState* ctx);
void func_802388A0(CPUState* ctx);
void func_8023C8A0(CPUState* ctx);
void func_802408A0(CPUState* ctx);
void func_802448A0(CPUState* ctx);
void func_802488A0(CPUState* ctx);
void func_8024C8A0(CPUState* ctx);
void func_802508A0(CPUState* ctx);
void func_802548A0(CPUState* ctx);
void func_802588A0(CPUState* ctx);
void func_8025C8A0(CPUState* ctx);
void func_802608A0(CPUState* ctx);
void func_802648A0(CPUState* ctx);
void func_802688A0(CPUState* ctx);
void func_8026C8A0(CPUState* ctx);
void func_802708A0(CPUState* ctx);
void func_802748A0(CPUState* ctx);
void func_802788A0(CPUState* ctx);
void func_8027C8A0(CPUState* ctx);
void func_802808A0(CPUState* ctx);
void func_802848A0(CPUState* ctx);
void func_802888A0(CPUState* ctx);
void func_8028C8A0(CPUState* ctx);
void func_802908A0(CPUState* ctx);
void func_802948A0(CPUState* ctx);
void func_802988A0(CPUState* ctx);
void func_8029C8A0(CPUState* ctx);
void func_802A08A0(CPUState* ctx);
void func_802A48A0(CPUState* ctx);
void func_802A88A0(CPUState* ctx);
void func_802AC8A0(CPUState* ctx);
void func_802B08A0(CPUState* ctx);
void func_802B48A0(CPUState* ctx);
void func_802B88A0(CPUState* ctx);
void func_802BC8A0(CPUState* ctx);
void func_802C08A0(CPUState* ctx);
void func_802C48A0(CPUState* ctx);
void func_802C88A0(CPUState* ctx);
void func_802CC8A0(CPUState* ctx);
void func_802D08A0(CPUState* ctx);
void func_802D48A0(CPUState* ctx);
void func_802D88A0(CPUState* ctx);
void func_802DC8A0(CPUState* ctx);
void func_802E08A0(CPUState* ctx);
void func_802E48A0(CPUState* ctx);
void func_802E88A0(CPUState* ctx);
void func_802EC8A0(CPUState* ctx);
void func_802F08A0(CPUState* ctx);
void func_802F48A0(CPUState* ctx);
void func_802F88A0(CPUState* ctx);
void func_802FC8A0(CPUState* ctx);
void func_803008A0(CPUState* ctx);
void func_803048A0(CPUState* ctx);
void func_803088A0(CPUState* ctx);
void func_8030C8A0(CPUState* ctx);
void func_803108A0(CPUState* ctx);
void func_803148A0(CPUState* ctx);
void func_803188A0(CPUState* ctx);
void func_8031C8A0(CPUState* ctx);
void func_803208A0(CPUState* ctx);
void func_803248A0(CPUState* ctx);
void func_803288A0(CPUState* ctx);
void func_8032C8A0(CPUState* ctx);
void func_803308A0(CPUState* ctx);
void func_803348A0(CPUState* ctx);

#define DOLRECOMP_ENTRY_POINT 0x8000403Cu

typedef void (*DolRecompFunction)(CPUState* ctx);

#if defined(__GNUC__) || defined(__clang__)
#define DOLRECOMP_UNUSED __attribute__((unused))
#else
#define DOLRECOMP_UNUSED
#endif

#if defined(DOLRECOMP_ENABLE_REPLACEMENTS)
int dolrecomp_dispatch_replacement(CPUState* ctx, u32 address);
#else
static inline int dolrecomp_dispatch_replacement(CPUState* ctx, u32 address) {
    (void)ctx;
    (void)address;
    return 0;
}
#endif

static inline DolRecompFunction dolrecomp_find_original(u32 address) {
    if (address >= 0x80004000u && address < 0x800064E0u && ((address - 0x80004000u) & 3u) == 0u) return func_80004000;
    {
        u32 offset = address - 0x800308A0u;
        if (offset < 0x00304FE0u && (offset & 3u) == 0u) {
            static const DolRecompFunction chunk_functions[] = {
                func_800308A0,
                func_800348A0,
                func_800388A0,
                func_8003C8A0,
                func_800408A0,
                func_800448A0,
                func_800488A0,
                func_8004C8A0,
                func_800508A0,
                func_800548A0,
                func_800588A0,
                func_8005C8A0,
                func_800608A0,
                func_800648A0,
                func_800688A0,
                func_8006C8A0,
                func_800708A0,
                func_800748A0,
                func_800788A0,
                func_8007C8A0,
                func_800808A0,
                func_800848A0,
                func_800888A0,
                func_8008C8A0,
                func_800908A0,
                func_800948A0,
                func_800988A0,
                func_8009C8A0,
                func_800A08A0,
                func_800A48A0,
                func_800A88A0,
                func_800AC8A0,
                func_800B08A0,
                func_800B48A0,
                func_800B88A0,
                func_800BC8A0,
                func_800C08A0,
                func_800C48A0,
                func_800C88A0,
                func_800CC8A0,
                func_800D08A0,
                func_800D48A0,
                func_800D88A0,
                func_800DC8A0,
                func_800E08A0,
                func_800E48A0,
                func_800E88A0,
                func_800EC8A0,
                func_800F08A0,
                func_800F48A0,
                func_800F88A0,
                func_800FC8A0,
                func_801008A0,
                func_801048A0,
                func_801088A0,
                func_8010C8A0,
                func_801108A0,
                func_801148A0,
                func_801188A0,
                func_8011C8A0,
                func_801208A0,
                func_801248A0,
                func_801288A0,
                func_8012C8A0,
                func_801308A0,
                func_801348A0,
                func_801388A0,
                func_8013C8A0,
                func_801408A0,
                func_801448A0,
                func_801488A0,
                func_8014C8A0,
                func_801508A0,
                func_801548A0,
                func_801588A0,
                func_8015C8A0,
                func_801608A0,
                func_801648A0,
                func_801688A0,
                func_8016C8A0,
                func_801708A0,
                func_801748A0,
                func_801788A0,
                func_8017C8A0,
                func_801808A0,
                func_801848A0,
                func_801888A0,
                func_8018C8A0,
                func_801908A0,
                func_801948A0,
                func_801988A0,
                func_8019C8A0,
                func_801A08A0,
                func_801A48A0,
                func_801A88A0,
                func_801AC8A0,
                func_801B08A0,
                func_801B48A0,
                func_801B88A0,
                func_801BC8A0,
                func_801C08A0,
                func_801C48A0,
                func_801C88A0,
                func_801CC8A0,
                func_801D08A0,
                func_801D48A0,
                func_801D88A0,
                func_801DC8A0,
                func_801E08A0,
                func_801E48A0,
                func_801E88A0,
                func_801EC8A0,
                func_801F08A0,
                func_801F48A0,
                func_801F88A0,
                func_801FC8A0,
                func_802008A0,
                func_802048A0,
                func_802088A0,
                func_8020C8A0,
                func_802108A0,
                func_802148A0,
                func_802188A0,
                func_8021C8A0,
                func_802208A0,
                func_802248A0,
                func_802288A0,
                func_8022C8A0,
                func_802308A0,
                func_802348A0,
                func_802388A0,
                func_8023C8A0,
                func_802408A0,
                func_802448A0,
                func_802488A0,
                func_8024C8A0,
                func_802508A0,
                func_802548A0,
                func_802588A0,
                func_8025C8A0,
                func_802608A0,
                func_802648A0,
                func_802688A0,
                func_8026C8A0,
                func_802708A0,
                func_802748A0,
                func_802788A0,
                func_8027C8A0,
                func_802808A0,
                func_802848A0,
                func_802888A0,
                func_8028C8A0,
                func_802908A0,
                func_802948A0,
                func_802988A0,
                func_8029C8A0,
                func_802A08A0,
                func_802A48A0,
                func_802A88A0,
                func_802AC8A0,
                func_802B08A0,
                func_802B48A0,
                func_802B88A0,
                func_802BC8A0,
                func_802C08A0,
                func_802C48A0,
                func_802C88A0,
                func_802CC8A0,
                func_802D08A0,
                func_802D48A0,
                func_802D88A0,
                func_802DC8A0,
                func_802E08A0,
                func_802E48A0,
                func_802E88A0,
                func_802EC8A0,
                func_802F08A0,
                func_802F48A0,
                func_802F88A0,
                func_802FC8A0,
                func_803008A0,
                func_803048A0,
                func_803088A0,
                func_8030C8A0,
                func_803108A0,
                func_803148A0,
                func_803188A0,
                func_8031C8A0,
                func_803208A0,
                func_803248A0,
                func_803288A0,
                func_8032C8A0,
                func_803308A0,
                func_803348A0,
            };
            return chunk_functions[offset / 0x00004000u];
        }
    }
    return NULL;
}

static inline int dolrecomp_call_original(CPUState* ctx, u32 address) {
    DolRecompFunction fn = dolrecomp_find_original(address);
    if (!fn) return 0;
    ctx->pc = address;
    fn(ctx);
    return 1;
}

static inline bool dolrecomp_physical_pc_alias(CPUState* ctx, u32 address, u32* alias_out) {
    if (address < ctx->ram_size) {
        *alias_out = address | GC_RAM_BASE;
        return *alias_out != address;
    }
    return false;
}

static inline int dolrecomp_call(CPUState* ctx, u32 address) {
    u32 alias;
    ctx->pc = address;
    if (dolrecomp_dispatch_replacement(ctx, address)) return 1;
    if (ctx->host_call && ppc_host_call(ctx, address)) return 1;
    if (dolrecomp_call_original(ctx, address)) return 1;
    if (dolrecomp_physical_pc_alias(ctx, address, &alias)) {
        ctx->pc = alias;
        if (dolrecomp_dispatch_replacement(ctx, alias)) return 1;
        if (ctx->host_call && ppc_host_call(ctx, alias)) return 1;
        if (dolrecomp_call_original(ctx, alias)) return 1;
    }
    return 0;
}

static inline DOLRECOMP_UNUSED int dolrecomp_run_blocks(CPUState* ctx, u32 max_blocks) {
    u32 blocks = 0;
    while (max_blocks == 0u || blocks < max_blocks) {
        if (!dolrecomp_call(ctx, ctx->pc)) return 0;
        if (ctx->exception) return 0;
        blocks++;
    }
    return 1;
}

#undef DOLRECOMP_UNUSED

#endif /* RECOMP_GENERATED_H */

// end
