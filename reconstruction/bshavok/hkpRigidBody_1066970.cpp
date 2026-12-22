// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1066970 hkpRigidBody::IsHurtfulBody
// CI hash: 0x1066970 ?IsHurtfulBody@hkpRigidBody@@QEAA_NXZ
// Adapted bodies: none
// Local1066970, Function105a590, unkFloat: GUESS(low) STANDIN; these three are not identified beyond the moves the function makes
#include "hkpRigidBody_1066970.h"

struct Local1066970  // staging slot for motion.type passed to Function105a590
{
    std::uint32_t value;  // 00
};

bool Function105a590(Local1066970* a_local);  // callee at 0x105a590, declared only

// A zero-initialized float global in the image (0x33376d0, the .data zero tail); its owner and
// name are not identified — only that the mass comparison reads it.
extern float unkFloat;

// Whether this body counts as hurtful; only the moves below are established — the callee at
// 0x105a590 and the float global are unidentified, so the semantics beyond them are not claimed.
bool hkpRigidBody::IsHurtfulBody()
{
    Local1066970 local;
    if (this == nullptr)
        return false;
    local.value = this->motion.type;
    if (Function105a590(&local))
    {
        if (this->motion.GetMass() >= unkFloat)
            return true;
    }
    if ((this->unk04C & 0x7F) == 6)
        return true;
    return false;
}