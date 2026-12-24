// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layout; through bshavok/hkbNode.h, community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpWorldCinfo_b4e330: EXE_RTTI STANDIN; hkpWorldCinfo there, the address suffix is added here
// contactRestingVelocity, maxEntriesPerToiMidphaseCollideTask, maxEntriesPerToiNarrowphaseCollideTask: CRASHLOGGER_PDB(59818@2026.10.24)
// unk10, unk28, unkD4, a_flag: GUESS(low); parts that are not read here, named by offset
// hkReferencedObject, hkFinishLoadedObjectFlag, finishing: from bshavok/hkbNode.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkbNode.h"

// The merged hkpWorldCinfo has no constructor for loaded objects and leaves the three settings that this one
// fills in unnamed; its header declares an hkReferencedObject of its own.
class hkpWorldCinfo_b4e330 : public hkReferencedObject
{
public:
    hkpWorldCinfo_b4e330(hkFinishLoadedObjectFlag a_flag);  // compared: 0xb4e330
    ~hkpWorldCinfo_b4e330() override;

    std::uint8_t unk10[0x14];                             // 10
    float        contactRestingVelocity;                  // 24
    std::uint8_t unk28[0xA4];                             // 28
    std::int32_t maxEntriesPerToiMidphaseCollideTask;     // CC
    std::int32_t maxEntriesPerToiNarrowphaseCollideTask;  // D0
    std::uint8_t unkD4[0x2C];                             // D4
};
static_assert(offsetof(hkpWorldCinfo_b4e330, contactRestingVelocity) == 0x24, "resting velocity offset");
static_assert(offsetof(hkpWorldCinfo_b4e330, maxEntriesPerToiMidphaseCollideTask) == 0xCC, "midphase entries offset");
static_assert(sizeof(hkpWorldCinfo_b4e330) == 0x100, "the size CrashLogger gives");
