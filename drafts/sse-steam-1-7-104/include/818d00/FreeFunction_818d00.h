// Source exposure: mixed (published project layouts and lookup examples, pinned image listing).
// Code origin: original reconstruction using the array search pattern of CombatGroup_821390.cpp and FreeFunction_821440.cpp.
// SPDX-License-Identifier: CC0-1.0
// CombatGroup, BSReadWriteLock, CombatTarget_759250c9, targets, targetHandle, lock, _size, _data, _handle, BSPointerHandle_RE__Actor_1a35f4b9: CRASHLOGGER_PDB(59818@2026.10.24)
// Function818d00, ActorHandle, GroupReadGuard818d00, LockForRead, UnlockForRead, FindTarget, a_lock, a_group, a_handle, guard, found, i, entries: GUESS(low)
#pragma once

#include "../../../../reconstruction/generated/crashlogger_pdb/types/CombatGroup.h"
#include "../../../../reconstruction/generated/crashlogger_pdb/types/CombatTarget_759250c9.h"
#include <cstddef>
#include <cstdint>

using ActorHandle = BSPointerHandle_RE__Actor_1a35f4b9;
static_assert(offsetof(CombatGroup, targets) == 0x08, "CombatGroup array offset");
static_assert(offsetof(CombatGroup, lock) == 0x160, "CombatGroup lock offset");
static_assert(sizeof(CombatTarget_759250c9) == 0xA8, "Combat group entry size");

void LockForRead(BSReadWriteLock* a_lock);    // callee at 0xce3250
void UnlockForRead(BSReadWriteLock* a_lock);  // callee at 0xce3510

class GroupReadGuard818d00
{
public:
    // Hold the group's read lock for this lookup.
    explicit GroupReadGuard818d00(BSReadWriteLock& a_lock) : lock(&a_lock)
    {
        LockForRead(lock);
    }

    // Release the lock at scope exit.
    ~GroupReadGuard818d00()
    {
        if (lock) {
            UnlockForRead(lock);
        }
    }

private:
    BSReadWriteLock* lock;  // 00
};

// Find the first matching entry while the group is locked.
inline CombatTarget_759250c9* FindTarget(const CombatGroup* a_group, ActorHandle a_handle)
{
    CombatTarget_759250c9* found = nullptr;
    std::uint32_t i = 0;
    while (!found && i < a_group->targets._size) {
        CombatTarget_759250c9* entries = a_group->targets._data;
        if (entries[i].targetHandle._handle._handle == a_handle._handle._handle) {
            found = &entries[i];
        }
        ++i;
    }
    return found;
}

bool Function818d00(CombatGroup* a_group, const ActorHandle& a_handle);
