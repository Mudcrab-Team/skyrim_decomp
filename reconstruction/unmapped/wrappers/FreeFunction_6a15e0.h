// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Package6a15e0, Process6a15e0, Actor6a15e0, GetPackage6a15e0, Function6a15e0, unk00, type, process: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Package6a15e0
{
    std::uint8_t unk00[0x24];  // 00
    std::uint8_t type;         // 24
};

struct Process6a15e0;

struct Actor6a15e0
{
    std::uint8_t unk00[0xF8];  // 00
    Process6a15e0* process;    // F8
};

Package6a15e0* GetPackage6a15e0(Process6a15e0* a_process);
bool Function6a15e0(const Actor6a15e0* a_actor);
