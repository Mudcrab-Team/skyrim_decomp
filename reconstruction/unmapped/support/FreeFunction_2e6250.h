// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing; leaves/StaticDataReaders.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// node, processed, i, child, childNode, manager, delay: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp; an address at the end of a name is added here
// ProcessFlaggedNodes_2e6250, HasPendingFlag, IsNode, flags, children, size: GUESS(low); the body is adapted from the file named in the .cpp
// NiNode_2e6250: GUESS(low) STANDIN; partial view of NiNode (gamebryo/nimain/BSFadeNode.h), only what the code uses is declared; the Skyrim image places the members elsewhere than Fallout does
// NiAVObject_2e6250: GUESS(low) STANDIN; partial view of NiAVObject, only the table up to the slot that is called
// kPendingFlagBit, Functioncccaf0, unk08, unkF8, unk120, Unk_00 to Unk_02: GUESS(low)
// StaticDataReaders, ReadStaticcca610: from leaves/StaticDataReaders.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../leaves/StaticDataReaders.h"

class NiNode_2e6250;

// Partial view of NiAVObject: its table up to the last slot that is called.
class NiAVObject_2e6250
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual NiNode_2e6250* IsNode();  // 03
};
static_assert(sizeof(NiAVObject_2e6250) == 0x8, "NiAVObject_2e6250 size");

// Partial view of NiNode: flags, children and size; the unknown members only keep the places.
class NiNode_2e6250 : public NiAVObject_2e6250
{
public:
    static constexpr std::uint32_t kPendingFlagBit = 17;

    // Tells whether the pending bit of the flags is set.
    bool HasPendingFlag() const
    {
        return ((flags >> kPendingFlagBit) & 1) != 0;
    }

    std::uint32_t       unk08[59];  // 08
    std::uint32_t       flags;      // F4
    std::uint64_t       unkF8[4];   // F8
    NiAVObject_2e6250** children;   // 118
    std::uint16_t       unk120;     // 120
    std::uint16_t       size;       // 122
};
static_assert(offsetof(NiNode_2e6250, flags) == 0xF4, "NiNode_2e6250::flags offset");
static_assert(offsetof(NiNode_2e6250, children) == 0x118, "NiNode_2e6250::children offset");

// Not reconstructed here; guess: plays something for the node.
void Functioncccaf0(unsigned long long manager, NiNode_2e6250* node, float delay, int flags);

// When the node's pending bit is set, passes it to the callee; then visits every child that is a node; returns whether the node itself was passed on, and false for a null node.
bool ProcessFlaggedNodes_2e6250(NiNode_2e6250* node);
