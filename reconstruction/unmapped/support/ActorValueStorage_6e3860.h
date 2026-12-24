// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing; through BSReadWriteLock.h, community declarations; through MemoryManager.h, community declarations and symbol-file names)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorValueStorage, ::LocalMap, ::actorValues, ::entries, ::baseValues, ::modifiers, ::Modifiers, BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorValueStorage::RemoveModifiers: CRASHLOGGER_PDB(59818@2026.10.24)
// g_actorValueStorageLock, Modifiers::values, Modifiers::operator=, ::operator new[], ::operator delete[], a_rhs, a_size, a_block, BSFixedString::Length, ::Data, ::Functioneb1430, ::data, a_string, a_arg2, T, a_actorValue, kActorValueContext, kMaxEntries, key, guard, cursor, current, context, index, count, remaining, replacement, updated, i: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own.
#pragma once

#include "../../bscore/BSReadWriteLock.h"
#include "../../bscore/MemoryManager.h"

#include <cstddef>
#include <cstdint>

// The text here is a list of byte keys in ascending order.
class BSFixedString
{
public:
    std::uint32_t       Length() const;
    const std::uint8_t* Data() const { return data; }
    void                Functioneb1430(const std::uint8_t* a_string, bool a_arg2);

    const std::uint8_t* data;  // 00
};

class ActorValueStorage
{
public:
    // The damage, permanent and temporary parts of one actor value.
    struct Modifiers
    {
        Modifiers()
        {
            values[0] = 0.0f;
            values[1] = 0.0f;
            values[2] = 0.0f;
        }

        Modifiers& operator=(const Modifiers& a_rhs)
        {
            for (std::uint32_t i = 0; i < 3; ++i) {
                values[i] = a_rhs.values[i];
            }
            return *this;
        }

        static void* operator new[](std::size_t a_size);
        static void  operator delete[](void* a_block) { MemoryManager::Instance().Deallocate(a_block, false); }

        float values[3];  // 0
    };

    // The nth key in the text belongs to the nth entry; a key is the actor value plus one.
    template <class T>
    struct LocalMap
    {
        BSFixedString actorValues;  // 00
        T*            entries;      // 08
    };

    void RemoveModifiers(std::uint32_t a_actorValue);

    LocalMap<float>     baseValues;  // 00
    LocalMap<Modifiers> modifiers;   // 10
};
static_assert(offsetof(ActorValueStorage, modifiers) == 0x10, "ActorValueStorage::modifiers offset");
static_assert(sizeof(ActorValueStorage) == 0x20, "ActorValueStorage size");

extern BSReadWriteLock g_actorValueStorageLock;
