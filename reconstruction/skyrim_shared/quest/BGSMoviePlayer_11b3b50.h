// Source exposure: mixed (binary-analysis of the pinned image listing; CrashLogger PDB names; merged headers).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// BGSMoviePlayer: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSMoviePlayer::Function11b3b50, BGSMoviePlayer::CloseMovie_11b3e80, a_file, a_keepMovie: GUESS(low); the PDB names 0x11b3b50 only by an address of another version
#pragma once

#include "Movie_11b2460.h"
#include "skyrim/interface/MoviePlayer_11b39f0.h"

// A view of the class with its first base only: the functions use no field of the event bases.
class BGSMoviePlayer : public MoviePlayer
{
public:
    // compared: 0x11b3b50
    bool Function11b3b50(const char* a_file, bool a_arg2, bool a_arg3, bool a_arg4, bool a_arg5, bool a_arg6, bool a_keepMovie, bool a_arg8, bool a_arg9);

    void CloseMovie_11b3e80();  // 0x11b3e80, declared only; closes the current movie and goes on with the paused one
};
