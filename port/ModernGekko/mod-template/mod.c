#include "moderngekko/mod_abi.h"
#include <stdint.h>

/* Template minimo valido para um mod ModernGekko.
 * O descriptor segue EXATAMENTE a ordem de ModernGekkoModDesc (mod_abi.h).
 */
static void replacement(CPUState* state)
{
    moderngekko_mod_return_u32(state, 1u);
}

static const ModernGekkoModPatch patches[] = {
    RECOMP_PATCH(0x80001000u, replacement),
};

static const ModernGekkoModDesc descriptor = {
    MODERNGEKKO_MOD_ABI_VERSION,
    MODERNGEKKO_CPU_ABI_VERSION,
    sizeof(CPUState),
    "TEST01",            /* game_id[8] */
    "template_mod",      /* id */
    "1.0.0",             /* version */
    "Template Mod",      /* display_name */
    0, 0u,               /* dependencies, num_dependencies */
    patches, 1u,         /* patches, num_patches */
    0, 0u,               /* hooks, num_hooks */
    0, 0u,               /* exports, num_exports */
    0, 0u,               /* imports, num_imports */
    0, 0u,               /* events, num_events */
    0, 0u,               /* callbacks, num_callbacks */
    0,                   /* on_load */
    0                    /* on_unload */
};

MODERNGEKKO_MOD_EXPORT const ModernGekkoModDesc* moderngekko_get_mod(void)
{
    return &descriptor;
}
