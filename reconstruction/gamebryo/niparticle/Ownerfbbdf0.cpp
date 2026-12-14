// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0xfbb270 (gamebryo/niparticle/NiPSysTurbulenceFieldModifier_fbb270): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xfbbdf0 Ownerfbbdf0::Functionfbbdf0
#include "Ownerfbbdf0.h"

// Not compared on its own: Functionfbb270 runs it in place, and the compiler emits the vftable here.
Ownerfbbdf0::Ownerfbbdf0()
    : unk50(0)
{
    unk58 = -FLT_MAX;
    unk54 = 10000.0f;
}

// guess: same compiled code as matched 0xfbb270 apart from relocated fields; its role here is not established.
Ownerfbbdf0* Ownerfbbdf0::Functionfbbdf0()
{
    MemoryScope scope;
    return new Ownerfbbdf0;
}
