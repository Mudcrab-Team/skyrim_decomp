// Source exposure: mixed (binary-analysis of the pinned image listing; CrashLogger PDB names; merged headers).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none in this file; the header names the constructor body it repeats.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6444f0 BGSMoviePlayer_6444f0::Initialize
// CI hash: 0x6444f0 ?Initialize@BGSMoviePlayer_6444f0@@SAXXZ
#include "BGSMoviePlayer_6444f0.h"

// Creates the movie player of the game in its own allocation context.
void BGSMoviePlayer_6444f0::Initialize()
{
    AutoMemContext context(73);
    currentMoviePlayer = new BGSMoviePlayer();
}
