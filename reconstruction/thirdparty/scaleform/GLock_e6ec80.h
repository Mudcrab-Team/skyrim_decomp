// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; FO4 sources that the origin check names, not opened while drafting).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GLock::lock, Locker: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GLock, unk00: GUESS(low); offsets and sizes are from the listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1422dd320.cpp:189 resembles Locker::Locker (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1422dd320.cpp:190 resembles Locker::~Locker (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* a_section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* a_section);
struct GLock
{
    struct Locker
    {
        explicit Locker(GLock* a_lock) : lock(a_lock) { EnterCriticalSection(lock); }
        ~Locker() { LeaveCriticalSection(lock); }

        GLock* lock;  // 00
    };

    std::uint8_t unk00[0x28];  // 00
};
