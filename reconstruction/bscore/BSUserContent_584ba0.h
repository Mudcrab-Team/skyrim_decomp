// Source exposure: mixed (type information of the image, through a matched unit; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSPlatform::BSUserContent: EXE_RTTI STANDIN; that its copy constructor is the callee at 0x584ba0 comes from unmapped/support/BSUserContent.h
// unk000, a_other: GUESS(low)
#pragma once

#include <cstdint>

namespace BSPlatform
{
    // One piece of user content, such as a mod, for the units bscore/BSTArray_*.cpp that store it in an array. Only its size and its copy
    // constructor matter there. unmapped/support/BSUserContent.h has the members, but it brings another BSTArray.
    class BSUserContent
    {
    public:
        BSUserContent(const BSUserContent& a_other);  // callee at 0x584ba0, declared only

        std::uint64_t unk000[85];  // 000
    };
    static_assert(sizeof(BSUserContent) == 0x2A8, "BSUserContent size");
}
