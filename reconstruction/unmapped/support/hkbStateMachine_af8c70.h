// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbStateMachine_af8c70: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; hkbStateMachine with the PDB layout, under another name because the merged headers declare hkbStateMachine without these members
// getCurrentActiveChild, StateInfo: CRASHLOGGER_PDB(59818@2026.10.24)
// ActiveTransition_af8c70, transitionGenerator, unk08, unk10, unk18, unk20, unk00, generator: GUESS(low); only the offsets that the function reads are known
#pragma once

#include <cstddef>
#include <cstdint>

#include "generated/crashlogger_pdb/types/hkbStateMachine.h"

// One state of the machine, up to the generator it plays.
struct StateInfo
{
    std::uint64_t unk00[11];  // 00
    hkbGenerator_a718bde7* generator;  // 58
};
static_assert(offsetof(StateInfo, generator) == 0x58, "StateInfo::generator offset");

// One entry of the active transitions.
struct ActiveTransition_af8c70
{
    hkbGenerator_a718bde7* transitionGenerator;  // 00
    std::uint64_t unk08;                // 08
    std::uint64_t unk10;                // 10
    std::uint64_t unk18;                // 18
    std::uint64_t unk20;                // 20
};
static_assert(sizeof(ActiveTransition_af8c70) == 0x28, "ActiveTransition_af8c70 size");

class hkbStateMachine_af8c70 : public hkbStateMachine
{
public:
    hkbGenerator_a718bde7* getCurrentActiveChild();  // compared: 0xaf8c70
};
