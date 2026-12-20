// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSProcedureSitSleepExecState: EXE_RTTI
// unk08, unk10, unk18, unk20: GUESS(low)
// SetFlag, value: STANDIN GUESS(low); its value is stored after the vtable pointer, which is what a member with its own constructor does in this compiler
#pragma once

#include <cstddef>
#include <cstdint>

// A flag that starts set.
struct SetFlag
{
    SetFlag() :
        value(true)
    {
    }

    bool value;  // 00
};


// The running state of a sit or sleep procedure. The two bases it has in the type information hold no members.
class BGSProcedureSitSleepExecState
{
public:
    BGSProcedureSitSleepExecState();
    virtual ~BGSProcedureSitSleepExecState();

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    SetFlag       unk20;  // 20
};
