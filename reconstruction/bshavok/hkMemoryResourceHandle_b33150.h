// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkMemoryResourceHandle: EXE_RTTI; the function is entry 0C of its table, and this partial view leaves out the entries before it
// hkMemoryResourceHandle::ClearLinks, hkMemoryResourceHandle::unk10, hkMemoryResourceHandle::unk18, hkMemoryResourceHandle::links: GUESS(low)
// LinkOwner_ca2420, LinkOwner_ca2420::ClearLinks, LinkOwner_ca2420::links, Link_b33150, first, second: GUESS(low) STANDIN
// Text_aa77d0, Text_aa77d0::unk00: GUESS(low) STANDIN; a member destroyed out of line, only its first word is declared
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/OwnedHeapArray_b8d9d0.h"

// A text member that is destroyed out of line.
class Text_aa77d0
{
public:
    ~Text_aa77d0();  // callee at 0xaa77d0

    std::uint64_t unk00;  // 00
};

// One entry of the lists cleared here: two texts.
struct Link_b33150
{
    Text_aa77d0 first;   // 00
    Text_aa77d0 second;  // 08
};
static_assert(sizeof(Link_b33150) == 0x10, "Link_b33150 size");

class hkMemoryResourceHandle : public hkReferencedObjectInlineView
{
public:
    virtual void ClearLinks();  // compared: 0xb33150; entry 0C, the earlier ones are not declared

    std::uint64_t        unk10;  // 10
    std::uint64_t        unk18;  // 18
    hkArray<Link_b33150> links;  // 20
};
static_assert(offsetof(hkMemoryResourceHandle, links) == 0x20, "hkMemoryResourceHandle::links offset");

// Another owner of such a list; its class is not identified.
class LinkOwner_ca2420
{
public:
    void ClearLinks();  // compared: 0xca2420

    std::uint64_t        unk00;  // 00
    std::uint64_t        unk08;  // 08
    hkArray<Link_b33150> links;  // 10
};
static_assert(offsetof(LinkOwner_ca2420, links) == 0x10, "LinkOwner_ca2420::links offset");
