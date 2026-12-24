// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// g_stateLock, CountedState, Functionaa9870, state, unk04, count, history: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* a_section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* a_section);
extern void* g_stateLock;
struct CountedState
{
    void Functionaa9870(std::int32_t a_mode);
    std::int32_t  state;    // 00
    std::int32_t  unk04;    // 04
    std::uint16_t count;    // 08
    std::uint16_t history;  // 0A
};
