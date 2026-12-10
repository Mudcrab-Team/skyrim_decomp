// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x837fb0 CombatMagicCasterParalyze::Function837fb0
// CI hash: 0x837fb0 ?Function837fb0@CombatMagicCasterParalyze@@QEAAHXZ
// Adapted bodies: none
#include "CombatMagicCasterParalyze_837fb0.h"

// Returns 5 when the target's value at 0x38 is below a threshold held in a global float, otherwise 4.
std::int32_t CombatMagicCasterParalyze::Function837fb0()
{
    return 4 + static_cast<std::int32_t>(target10->value38 < g_unk20A2FC8);
}
