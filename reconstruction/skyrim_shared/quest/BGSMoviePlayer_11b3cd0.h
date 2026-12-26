// Source exposure: mixed (binary-analysis of the pinned image listing; CrashLogger PDB names; merged headers).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// BGSMoviePlayer: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSMoviePlayer::Function11b3cd0, BGSMoviePlayer::CloseMovie_11b3e80, a_file, a_arg2: GUESS(low)
#pragma once

#include "Movie_11b2460.h"
#include "skyrim/interface/MoviePlayer_11b39f0.h"

// A view of the class with its first base only: the functions use no field of the event bases.
class BGSMoviePlayer : public MoviePlayer
{
public:
    bool Function11b3cd0(const char* a_file, bool a_arg2);  // compared: 0x11b3cd0

    void CloseMovie_11b3e80();  // 0x11b3e80, declared only; closes the current movie and goes on with the paused one
};
