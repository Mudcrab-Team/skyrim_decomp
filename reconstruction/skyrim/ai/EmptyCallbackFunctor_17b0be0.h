// Source exposure: mixed (the listing of the pinned image and its run-time type information; CrashLogger PDB names through the included header).
// Code origin: original; each static object is declared with the type the run-time type information records
// SPDX-License-Identifier: CC0-1.0
// EmptyCallbackFunctor: EXE_RTTI
// IAnimationSetCallbackFunctor: EXE_RTTI; declared in the included header
#pragma once

#include "../../skyrim_shared/refs/InstantInteractionCallback_71d1d0.h"

namespace
{
    // Guess from the name alone: a callback that does nothing.
    struct EmptyCallbackFunctor : public IAnimationSetCallbackFunctor
    {
        void Slot01() override;
    };
}
