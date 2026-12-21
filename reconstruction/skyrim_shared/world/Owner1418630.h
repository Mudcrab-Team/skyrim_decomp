// Source exposure: mixed (the pinned image listing; CrashLogger PDB declarations; CommonLibSSE-NG declarations)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: Stamped as a twin of matched 0x1e5b10 (skyrim_shared/world/BGSLocation_1e5b10): source copied, names replaced by placeholders, and the values that differ set to this function's; declarations added where its code needs them; parts it does not use are left out.
// Function1418630, Owner1418630: GUESS(low) STANDIN
// sourceFiles, unk00, unk08: GUESS(low) STANDIN
// TESFileContainer: CRASHLOGGER_PDB(59818@2026.10.24); declared in the included header
// TESFile1e2bb0: GUESS(low); declared in the included header
// GetMaster: GUESS(low); declared in the included header
#pragma once
#include <cstddef>
#include <cstdint>
#include "BGSLocation_1e5b10.h"

class Owner1418630
{
public:
    TESFile1e2bb0* Function1418630() const;

    std::uint64_t    unk00;        // 00
    std::uint64_t    unk08;        // 08
    TESFileContainer sourceFiles;  // 10
};
static_assert(offsetof(Owner1418630, sourceFiles) == 0x10, "sourceFiles offset");
