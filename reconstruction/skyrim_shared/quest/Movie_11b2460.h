// Source exposure: mixed (CrashLogger PDB names; merged headers; the pinned image listing and its import table; sibling bodies named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Movie: CRASHLOGGER_PDB(59818@2026.10.24)
// BinkPause: OBSERVED; from the import table
// Movie::Function11b2460, Movie::Open_11b1be0, Movie::Function11b1f30, bink, unk08, unk10, unk18, unk1C, unk20, unk24, unk28, a_size, a_file, a_bink, a_pause: GUESS(low)
// Adapted bodies: none known. The origin check reports the bodies below as similar; none of those files was opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142480000_3_f4.cpp:134 resembles Movie::operator new (operatornew in the origin check) (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include "bscore/MemoryManager.h"

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) std::int32_t __stdcall BinkPause(void* a_bink, std::int32_t a_pause);

// One opened Bink movie. The merged Obj11b2460 shows only what the setup function writes and has
// no members for the two fields its users set.
struct Movie
{
    Movie() { Function11b2460(); }

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    std::uint32_t Function11b2460();  // sets every field to its start value; 0x11b2460

    // 0x11b1be0, declared only
    bool Open_11b1be0(const char* a_file, bool a_arg2, bool a_arg3, bool a_arg4, bool a_arg5, bool a_arg6, bool a_arg7, bool a_arg8);

    // 0x11b1f30, declared only; opens the file first when no movie is open
    bool Function11b1f30(const char* a_file, bool a_arg2, bool a_arg3, bool a_arg4);

    void*         bink;    // 00
    void*         unk08;   // 08
    void*         unk10;   // 10
    float         unk18;   // 18
    float         unk1C;   // 1C
    float         unk20;   // 20
    std::uint32_t unk24;   // 24
    bool          unk28;   // 28
};
static_assert(offsetof(Movie, unk24) == 0x24, "Movie::unk24 offset");
static_assert(sizeof(Movie) == 0x30, "Movie size");
