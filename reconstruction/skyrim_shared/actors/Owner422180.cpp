// Source exposure: binary-analysis (pinned-image observations).
// Code origin: original, from pinned-image observations. Stamped as a twin of matched 0x4221a0 (skyrim_shared/actors/ActorValueOwner_4221a0): source copied, names replaced by placeholders.
// 0x422180 Owner422180::Function422180
// CI hash: 0x422180 ?Function422180@Owner422180@@QEAAMM@Z
#include "Owner422180.h"

// Scales the value by g_scale and adds g_offset; the method does not use this.
// Function422180: GUESS(low); the owner is not established. g_scale and g_offset are names from the exemplar 0x4221a0, and whether this function reads the same globals is not established.
float Owner422180::Function422180(float a_value)
{
    return g_scale * a_value + g_offset;
}
