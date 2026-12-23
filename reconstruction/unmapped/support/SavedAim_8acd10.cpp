// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: SavedAim_8acd10::LoadGame.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8acd10 SavedAim_8acd10::LoadGame
// CI hash: 0x8acd10 ?LoadGame@SavedAim_8acd10@@QEAAXAEAVBGSLoadGameBuffer@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141150000_2_o2.cpp:41
// Adapted bodies: SavedAim_8acd10::LoadGame.
#include "SavedAim_8acd10.h"

// The links are read in order, then the plain values.
void SavedAim_8acd10::LoadGame(BGSLoadGameBuffer& a_buffer)
{
    first = ReadLink_855090(*reinterpret_cast<NiStream*>(&a_buffer));
    second = ReadLink_855090(*reinterpret_cast<NiStream*>(&a_buffer));
    third = ReadLink_855090(*reinterpret_cast<NiStream*>(&a_buffer));
    reinterpret_cast<Unlock736f20*>(&handle)->Function736f20(&a_buffer);
    a_buffer.LoadDataEndian(position, sizeof(position), sizeof(float));
}
