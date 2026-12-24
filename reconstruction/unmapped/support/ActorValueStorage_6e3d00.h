// Source exposure: mixed (the pinned image listing; declarations of the merged ActorValueStorage_6e3dc0.h).
// Code origin: written from the pinned image listing; the storage, the lock guard and the memory scope are included from skyrim_shared/actors/ActorValueStorage_6e3dc0.h
// SPDX-License-Identifier: CC0-1.0
// ActorValueStorage6e3d00, ActorValueStorage6e3d00::Function6e3d00, ActorValueStorage6e3d00::kMemContext, ActorValueBuffer6e3d00, ActorValueBuffer6e3d00::Function6e4030, ActorValueBuffer6e3d00::Function6e4460, a_buffer: GUESS(low)
// ActorValueStorage, ActorValueMemScope, ActorValueWriteGuard, g_actorValueLock: from the included header, labelled there
// Adapted bodies: none
#pragma once

#include <cstdint>

#include "../../unmapped/support/ActorValueStorage_6e3dc0.h"

// The other side of the exchange: it handles the base values and the modifiers in one call each.
class ActorValueBuffer6e3d00
{
public:
    void Function6e4030(void* a_second, void* a_first);                             // callee at 0x6e4030, declared only
    void Function6e4460(ActorValueModifierData** a_modifiers, BSFixedString* a_name);  // callee at 0x6e4460, declared only
};

// The merged ActorValueStorage with one more operation, which that class lacks.
class ActorValueStorage6e3d00 : public ActorValueStorage
{
public:
    static constexpr std::uint32_t kMemContext = 0x68;

    void Function6e3d00(ActorValueBuffer6e3d00* a_buffer);  // compared: 0x6e3d00
};
