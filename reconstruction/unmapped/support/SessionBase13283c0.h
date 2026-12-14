// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SessionBase13283c0, SessionBase13283c0::~SessionBase13283c0, SessionBase13283c0::unk008, SessionBase13283c0::flag00C, SessionBase13283c0::unk00D, SessionBase13283c0::unk010, SessionBase13283c0::unk028, SessionBase13283c0::unk3D0: GUESS(low) STANDIN; a base class whose destructor (0x13283c0) is declared only; the view ends where the derived classes' first known member starts, not an identified layout
#pragma once

#include <cstddef>
#include <cstdint>

// A partial view of the base class whose destructor the delete helpers call.
class SessionBase13283c0
{
public:
    virtual ~SessionBase13283c0();  // callee at 0x13283c0, declared only

    std::uint32_t unk008;  // 008
    bool flag00C;  // 00C
    std::uint8_t unk00D[0x3];  // 00D
    void* unk010[0x3];  // 010
    std::uint8_t unk028[0x3A8];  // 028
    std::uint8_t unk3D0[0x21BE8];  // 3D0
};
static_assert(sizeof(SessionBase13283c0) == 0x21FB8, "SessionBase13283c0 size");
