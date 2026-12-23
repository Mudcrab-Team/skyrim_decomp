// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj11b39d0, Function11b39d0, a_movie, a_pause, unk00: GUESS(low) STANDIN; BinkPause is an import of the image; the parameter names are guesses
#pragma once

struct BINK;

extern "C" __declspec(dllimport) int __stdcall BinkPause(BINK* a_movie, int a_pause);

class Obj11b39d0
{
public:
    void Function11b39d0();

    BINK* unk00;  // 00
};
