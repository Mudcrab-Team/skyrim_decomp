// Source exposure: mixed (the image's run-time type information; the pinned image listing; community declarations and sibling symbol-file names through ../../bscore/MemoryManager.h).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xfcd820 (reconstruction/gamebryo/nimain/BSMultiBound_fcd820.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSParentVelocityModifier: EXE_RTTI STANDIN; the class whose table its constructor stores, a partial view: the constructor is out of line, the bases and members unknown
// Function10019c0, Function1001ee0, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk50, a_size: GUESS(low)
// The CrashLogger type of this name is a one-byte placeholder, so the size here is the creators' allocation alone.
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"

class BSParentVelocityModifier
{
public:
    // Particle modifiers come from the general heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BSParentVelocityModifier();
    virtual ~BSParentVelocityModifier();  // 00

    // Two creators with the same body.
    static BSParentVelocityModifier* Function10019c0();
    static BSParentVelocityModifier* Function1001ee0();

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
};
static_assert(sizeof(BSParentVelocityModifier) == 0x58, "the creators' allocation size");
