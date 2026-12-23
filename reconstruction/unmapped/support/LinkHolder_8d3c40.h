// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// LinkHolder_8d3c40::LoadLinks, LinkHolder_8d3c40, LinkTail_8d3c40: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// LoadGame, links, tail, a_stream: GUESS(low); reads three counted links and then the rest of the object
#pragma once

#include <cstdint>

#include "gamebryo/nimain/NiPointer.h"
#include "unmapped/support/FreeFunction_85d210.h"

// The part behind the links; only its loader is known.
struct LinkTail_8d3c40
{
    void LoadGame(NiStream& a_stream);  // callee at 0x736f20

    std::uint32_t unk00;  // 00
};

// Three counted links and a tail.
struct LinkHolder_8d3c40
{
    void LoadLinks(NiStream& a_stream);

    NiPointer<NiRefObject> links[3];  // 00
    LinkTail_8d3c40        tail;      // 18
};
