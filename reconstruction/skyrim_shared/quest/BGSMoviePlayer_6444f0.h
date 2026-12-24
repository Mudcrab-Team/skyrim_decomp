// Source exposure: mixed (binary-analysis of the pinned image listing; CrashLogger PDB names; merged headers; sibling bodies named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; the constructor body is the one of 0x644690, see below.
// Adapted bodies: BGSMoviePlayer::BGSMoviePlayer, from the merged unit for 0x644690 (unmapped/support/BGSMoviePlayer_644690.cpp, CC0-1.0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSMoviePlayer::Initialize: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSMoviePlayer_6444f0, currentMoviePlayer, a_size: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400872f0.cpp:10 resembles operator new (operatornew in the origin check) (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"
#include "unmapped/support/BGSMoviePlayer_644690.h"

#include <cstddef>

// The program's own operator new takes its memory from the game's allocator.
inline void* operator new(std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

// The constructor of the merged unit for 0x644690, which the compared function contains inline.
inline BGSMoviePlayer::BGSMoviePlayer() : playbackFlag(false)
{
    SetAudioEnabled(
        ((GetMovieAudioState()->audioFlags & 1u) != 0) &&
        !MovieTestBit(GetMovieAudioState()->audioFlags, 5));
    gMovieInputDispatcher->AddInputSink(this);
}

// The merged BGSMoviePlayer declares no Initialize; this name only holds it.
class BGSMoviePlayer_6444f0 : public BGSMoviePlayer
{
public:
    static void Initialize();  // compared: 0x6444f0
};

extern BGSMoviePlayer* currentMoviePlayer;  // the one movie player of the game, at 0x33508d0
