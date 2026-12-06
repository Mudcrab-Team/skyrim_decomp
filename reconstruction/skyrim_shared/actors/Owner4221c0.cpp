// Source exposure: binary-analysis (pinned-image observations).
// Code origin: original, from pinned-image observations. Stamped as a twin of matched 0x4221a0 (skyrim_shared/actors/ActorValueOwner_4221a0): source copied, names replaced by placeholders.
// 0x4221c0 Owner4221c0::Function4221c0
// CI hash: 0x4221c0 ?Function4221c0@Owner4221c0@@QEAAMM@Z
#include "Owner4221c0.h"

// Scales the value by g_scale and adds g_offset; the method does not use this.
// Function4221c0: GUESS(low); the owner is not established. g_scale and g_offset are names from the exemplar 0x4221a0, and whether this function reads the same globals is not established.
float Owner4221c0::Function4221c0(float a_value)
{
    return g_scale * a_value + g_offset;
}
