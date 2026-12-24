// Source exposure: mixed (binary-analysis of the pinned image listing; CrashLogger PDB names; merged headers).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11b3b50 BGSMoviePlayer::Function11b3b50
// CI hash: 0x11b3b50 ?Function11b3b50@BGSMoviePlayer@@QEAA_NPEBD_N1111111@Z
#include "BGSMoviePlayer_11b3b50.h"

#include "bscore/AutoMemContext.h"

// Pauses the current movie, takes the movie loaded in the background or a new one in its place,
// opens the file in it and closes it again. Returns what the open call reported.
bool BGSMoviePlayer::Function11b3b50(const char* a_file, bool a_arg2, bool a_arg3, bool a_arg4, bool a_arg5, bool a_arg6, bool a_keepMovie, bool a_arg8, bool a_arg9)
{
    AutoMemContext context(73);
    if (!a_keepMovie) {
        if (currentMovie) {
            BinkPause(currentMovie->bink, 1);
            pausedMovie = currentMovie;
            currentMovie = nullptr;
        }
        if (useThreadLoadedMovie && threadLoadedMovie) {
            currentMovie = threadLoadedMovie;
            threadLoadedMovie = nullptr;
            useThreadLoadedMovie = false;
        } else {
            currentMovie = new Movie();
        }
    }
    const bool opened = currentMovie->Open_11b1be0(a_file, a_arg2, a_arg3, a_arg4, a_arg5, a_arg6, a_arg8, a_arg9);
    CloseMovie_11b3e80();
    return opened;
}
