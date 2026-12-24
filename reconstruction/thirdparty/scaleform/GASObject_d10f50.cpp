// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd10f50 GASObject_d10f50::GASObject_d10f50
// Adapted bodies: none.
#include "GASObject_d10f50.h"

// Builds an empty object registered with the environment's collector, then links it to the
// global object prototype.
GASObject_d10f50::GASObject_d10f50(GASEnvironment_d10f50* a_env) :
    GCBase_d10f50(a_env->GetCollector_d277d0()),
    propertiesSet(false)
{
    unk40 = nullptr;
    unk48 = nullptr;
    unk58 = nullptr;
    unk60 = 0;
    SetProto(&a_env->stringContext, a_env->stringContext.globalContext->GetPrototype_d27de0(1));
}
