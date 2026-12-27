// Source exposure: mixed (published project layouts and lookup examples, pinned image listing).
// Code origin: original reconstruction using the array search pattern of CombatGroup_821390.cpp and FreeFunction_821440.cpp.
// SPDX-License-Identifier: CC0-1.0
// CombatGroup, BSReadWriteLock, CombatMember, members, memberHandle, lock, _size, _data, _handle, BSPointerHandle_RE__Actor_1a35f4b9: CRASHLOGGER_PDB(59818@2026.10.24)
// Function8193a0, ActorHandle, GroupReadGuard8193a0, LockForRead, UnlockForRead, FindMember, a_lock, a_group, a_handle, guard, found, i, entry: GUESS(low)
#pragma once

#include "../../../../reconstruction/generated/crashlogger_pdb/types/CombatGroup.h"
#include "../../../../reconstruction/generated/crashlogger_pdb/types/CombatMember.h"
#include <cstddef>
#include <cstdint>

using ActorHandle = BSPointerHandle_RE__Actor_1a35f4b9;
static_assert(offsetof(CombatGroup, members) == 0x20, "CombatGroup array offset");
static_assert(offsetof(CombatGroup, lock) == 0x160, "CombatGroup lock offset");
static_assert(sizeof(CombatMember) == 0x0C, "Combat group entry size");

void LockForRead(BSReadWriteLock* a_lock);    // callee at 0xce3250
void UnlockForRead(BSReadWriteLock* a_lock);  // callee at 0xce3510

class GroupReadGuard8193a0
{
public:
    // Hold the group's read lock for this lookup.
    explicit GroupReadGuard8193a0(BSReadWriteLock& a_lock) : lock(&a_lock)
    {
        LockForRead(lock);
    }

    // Release the lock at scope exit.
    ~GroupReadGuard8193a0()
    {
        if (lock) {
            UnlockForRead(lock);
        }
    }

private:
    BSReadWriteLock* lock;  // 00
};

// Find the first matching entry while the group is locked.
inline CombatMember* FindMember(const CombatGroup* a_group, const ActorHandle& a_handle)
{
    CombatMember* found = nullptr;
    for (std::uint32_t i = 0; i < a_group->members._size; ++i) {
        CombatMember* const entry = &a_group->members._data[i];
        if (entry->memberHandle._handle._handle == a_handle._handle._handle) {
            found = entry;
            break;
        }
    }
    return found;
}

bool Function8193a0(CombatGroup* a_group, const ActorHandle& a_handle);
