// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: LinkHolder_8d3c40::LoadLinks.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8d3c40 LinkHolder_8d3c40::LoadLinks
// CI hash: 0x8d3c40 ?LoadLinks@LinkHolder_8d3c40@@QEAAXAEAVNiStream@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141110000_9_o2.cpp:465
// Adapted bodies: LinkHolder_8d3c40::LoadLinks.
#include "LinkHolder_8d3c40.h"

// The links come in order.
void LinkHolder_8d3c40::LoadLinks(NiStream& a_stream)
{
    links[0] = ReadLink_855090(a_stream);
    links[1] = ReadLink_855090(a_stream);
    links[2] = ReadLink_855090(a_stream);
    tail.LoadGame(a_stream);
}
