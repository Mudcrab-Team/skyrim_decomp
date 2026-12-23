// Source exposure: mixed (pinned image listing; CrashLogger PDB names, through the included headers on main).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owneraa9960, Functionaa9960, a_check, a_section, kDisabledBit, lock, owned: GUESS(low) STANDIN
// hkMultiThreadCheck, threadId, markCount, unk0A, g_pointerAt_325A8F8: from bshavok/hkMultiThreadCheck_aa96a0.h, labelled there
// CRITICAL_SECTION, EnterCriticalSection, LeaveCriticalSection: OBSERVED; the Windows imports the code calls
// Functionab37b0: from unmapped/support/FreeFunction_ab37b0.h, labelled there
#pragma once

#include <cstdint>

#include "../../bshavok/hkMultiThreadCheck_aa96a0.h"
#include "FreeFunction_ab37b0.h"

struct CRITICAL_SECTION;

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION* a_section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION* a_section);

class Owneraa9960
{
public:
    // Returns false only when bit 0x8000 of markCount is clear, the global pointer is set and threadId
    // differs from what Functionab37b0 returns; they are compared while the critical section named by
    // that pointer is held. Returns true in every other case.
    static bool Functionaa9960(hkMultiThreadCheck* a_check);  // compared: 0xaa9960

    static const std::uint16_t kDisabledBit = 0x8000;
};
