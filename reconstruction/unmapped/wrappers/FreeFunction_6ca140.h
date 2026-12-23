// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Entry6ca140, Process6ca140, Actor6ca140, GetEntry6ca140, Function6ca140, object, unk00, process: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Entry6ca140
{
    void* object;  // 00
};

struct Process6ca140;

struct Actor6ca140
{
    std::uint8_t unk00[0xF8];  // 00
    Process6ca140* process;    // F8
};

Entry6ca140* GetEntry6ca140(Process6ca140* a_process);
void* Function6ca140(const Actor6ca140* a_actor);
