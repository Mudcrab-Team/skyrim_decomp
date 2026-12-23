// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Package690b20, Process690b20, Actor690b20, GetPackage690b20, Function690b20, unk00, type, process: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Package690b20
{
    std::uint8_t unk00[0x24];  // 00
    std::uint8_t type;         // 24
};

struct Process690b20;

struct Actor690b20
{
    std::uint8_t unk00[0xF8];  // 00
    Process690b20* process;    // F8
};

Package690b20* GetPackage690b20(Process690b20* a_process);
bool Function690b20(const Actor690b20* a_actor);
