// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched pair 0xf5d9a0 / 0xf5e670 (reconstruction/gamebryo/nianimation/NiMultiTargetTransformController_f5d9a0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSDynamicLines, BSLines: EXE_RTTI
// type: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk10, unk151, unk160, unk168, unk170: GUESS(low)
// ClearedCount, value: STANDIN GUESS(low); a small member class with a constructor of its own; that it is a class and not a plain member is unproven
// CreateObject, CreateStreamObject, a_size: GUESS(low); the image holds two equal factories, one of them registered with the stream loader
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

// A count that starts at zero.
struct ClearedCount
{
    ClearedCount() :
        value(0)
    {
    }

    std::uint32_t value;  // 00
};

// The classes between this one and NiObject are left out: nothing here needs them.
class BSLines : public NiObject
{
public:
    BSLines();  // callee at 0x1570c10

    std::uint8_t unk10[0x140];  // 010
    std::uint8_t type;          // 150
    std::uint8_t unk151[0xF];   // 151
};
static_assert(sizeof(BSLines) == 0x160, "BSLines size");

// Lines whose vertices change at run time.
class BSDynamicLines : public BSLines
{
public:
    // The engine heap; the factories test the allocation before constructing.
    // throw(): the compared factories have one EH state per scope and none for the inlined allocator, which a noexcept
    // one would add (docs/cookbook-notes/126db00-inlined-noexcept-terminate-state.md).
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BSDynamicLines();

    // Builds an empty object.
    static NiObject* CreateObject();

    // Builds an empty object for the stream loader.
    static NiObject* CreateStreamObject();

    void*         unk160;  // 160
    ClearedCount  unk168;  // 168
    std::uint64_t unk170;  // 170
};
static_assert(sizeof(BSDynamicLines) == 0x178, "the allocation size both factories request");
