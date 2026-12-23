// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Nodedb34d0, Releasedb34d0, Freedb34d0, Objectdb34d0, Destroydb34d0, Closedb34d0, unk00, references, name: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Nodedb34d0
{
    // Drops one reference.
    void Releasedb34d0()
    {
        if (--references == 0) {
            Freedb34d0();
        }
    }

    void Freedb34d0();

    std::uint8_t unk00[0x10];  // 00
    std::uint32_t references;  // 10
};

struct Objectdb34d0
{
    void Destroydb34d0();
    void Closedb34d0();

    std::uint8_t unk00[0x68];  // 00
    Nodedb34d0* name;          // 68
};
