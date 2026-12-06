// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TESObjectREFR, TESWorldSpace: EXE_RTTI; the template arguments of the owning class, as its RTTI records them
#pragma once

#include "NativeFunction0.h"

class TESObjectREFR;
class TESWorldSpace;

namespace BSScript
{
    // Instantiated in the matching .cpp.
    extern template class NativeFunction0<TESObjectREFR, TESWorldSpace*>;
}
