// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ActiveEffect, EffectSetting: EXE_RTTI; the template arguments of the owning class, as its RTTI records them
#pragma once

#include "NativeFunction0.h"

class ActiveEffect;
class EffectSetting;

namespace BSScript
{
    // Instantiated in the matching .cpp.
    extern template class NativeFunction0<ActiveEffect, EffectSetting*>;
}
