// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: LandingAction_8ab810::LoadGame.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8ab810 LandingAction_8ab810::LoadGame
// CI hash: 0x8ab810 ?LoadGame@LandingAction_8ab810@@QEAAXAEAVBGSLoadGameBuffer@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141150000_1_o2.cpp:41
// Adapted bodies: LandingAction_8ab810::LoadGame.
#include "LandingAction_8ab810.h"

// The links are read in order, then the plain values.
void LandingAction_8ab810::LoadGame(BGSLoadGameBuffer& a_buffer)
{
    path = ReadLink_855090(*reinterpret_cast<NiStream*>(&a_buffer));
    controller = ReadLink_855090(*reinterpret_cast<NiStream*>(&a_buffer));
    a_buffer.LoadDataEndian(&distance, sizeof(distance), sizeof(distance));
}
