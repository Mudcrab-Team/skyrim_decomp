// Source exposure: mixed (binary-analysis of the pinned image listing; CrashLogger PDB names; merged headers).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11b3cd0 BGSMoviePlayer::Function11b3cd0
// CI hash: 0x11b3cd0 ?Function11b3cd0@BGSMoviePlayer@@QEAA_NPEBD_N@Z
#include "BGSMoviePlayer_11b3cd0.h"

#include "bscore/AutoMemContext.h"

// Pauses the current movie and starts the file in the movie loaded in the background or in a new
// one. The new movie stays current; if it does not start, it is closed again.
bool BGSMoviePlayer::Function11b3cd0(const char* a_file, bool a_arg2)
{
    AutoMemContext context(73);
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
    Movie* const movie = currentMovie;
    movie->unk24 = 2;
    movie->unk28 = true;
    const bool opened = movie->Function11b1f30(a_file, true, a_arg2, false);
    movie->unk28 = false;

    bool playing;
    if (!opened) {
        playing = false;
        CloseMovie_11b3e80();
    } else {
        playing = true;
    }
    return playing;
}
