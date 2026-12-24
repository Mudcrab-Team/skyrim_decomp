// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// DestroySharedObject_173bdb0, CountedNTS_173bdb0, Release, SharedObjectHolder_173bdb0, object, g_sharedObject_369ade0: GUESS(low) STANDIN
#pragma once

// A reference-counted object released through the non-thread-safe count.
class CountedNTS_173bdb0
{
public:
    void Release();  // callee at 0xcf3270
};

// Holds one reference and gives it back when destroyed.
struct SharedObjectHolder_173bdb0
{
    ~SharedObjectHolder_173bdb0()
    {
        if (object) {
            object->Release();
        }
    }

    CountedNTS_173bdb0* object;
};

extern SharedObjectHolder_173bdb0 g_sharedObject_369ade0;

void DestroySharedObject_173bdb0();  // compared: 0x173bdb0
