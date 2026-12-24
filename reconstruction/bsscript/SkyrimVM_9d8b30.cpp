// Source exposure: mixed (pinned image listing; community headers; CrashLogger PDB names; Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9d8b30 SkyrimVM::CloseUserLog
// CI hash: 0x9d8b30 ?CloseUserLog@SkyrimVM@@QEAAXAEBQEBD@Z
// Adapted bodies: none in this file; the header names the one its inline member follows.
#include "SkyrimVM_9d8b30.h"

#include <cstring>

// Finds the entry of a log by its name; a name that is not in the map gives null.
inline UserLogEntry* UserLogMap::Find(const char* const& a_name) const
{
    std::uint32_t hash;
    HashLogName(hash, a_name);
    if (!entries) {
        return nullptr;
    }
    auto* entry = &entries[hash & (capacity - 1)];
    if (!entry->next) {
        return nullptr;
    }
    do {
        if (entry->name == a_name) {
            return entry;
        }
        entry = entry->next;
    } while (entry != sentinel);
    return nullptr;
}

// Closes the log of a name: destroys its logger and takes its entry out of the map.
void SkyrimVM::CloseUserLog(const char* const& a_name)
{
    SpinLockGuard guard(userLogMapLock);
    auto* found = userLogMap.Find(a_name);
    if (!found) {
        return;
    }

    auto* logger = found->logger;
    AutoMemContext allocation(kScriptMemoryContext);
    delete logger;

    std::uint32_t hash;
    HashLogName(hash, a_name);
    if (!userLogMap.entries) {
        return;
    }
    auto* entry = &userLogMap.entries[hash & (userLogMap.capacity - 1)];
    if (!entry->next) {
        return;
    }

    UserLogEntry* previous = nullptr;
    do {
        if (entry->name == a_name) {
            auto* next = entry->next;
            if (next == userLogMap.sentinel) {
                if (previous) {
                    previous->next = userLogMap.sentinel;
                }
                entry->next = nullptr;
                ReleaseUserLogName(&entry->name);
            } else {
                entry->next = nullptr;
                ReleaseUserLogName(&entry->name);
                memcpy_s(entry, sizeof(*entry), next, sizeof(*entry));
                next->next = nullptr;
            }
            ++userLogMap.freeCount;
            break;
        }
        previous = entry;
        entry = entry->next;
    } while (entry != userLogMap.sentinel);
}
