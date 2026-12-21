// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSProcedureTravelExecState: EXE_RTTI
// unk08, unk10, unk18, unk20: GUESS(low)
// TravelState, value: STANDIN GUESS(low); a small member class with a constructor of its own; that it is a class and not a plain member is unproven
#pragma once

#include <cstddef>
#include <cstdint>

// A state that starts at one.
struct TravelState
{
    TravelState() :
        value(1)
    {
    }

    std::uint32_t value;  // 00
};


// The running state of a travel procedure. The two bases it has in the type information are left out; members at 08 to 18 may belong to one.
class BGSProcedureTravelExecState
{
public:
    BGSProcedureTravelExecState();
    virtual ~BGSProcedureTravelExecState();

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    TravelState   unk20;  // 20
};
