// Source exposure: mixed (code and names from the sibling momusdigital/f4_decomp@ac7151ed; CrashLogger PDB names; through the included headers, run-time type information, community headers and the sources named there; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141700000_4_o2.cpp:174
// SetResourceIDs, AnimFileInfo, id: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BShkbUtils, BShkbHkxDB, NameContext, NameContext::NameContext: CRASHLOGGER_PDB(59818@2026.10.24)
// buffer, name: GUESS(low); as in the SoundPath of the merged skyrim_shared/refs/TESObjectREFR_2f6700.h, which is filled in the same way
// a_path, a_character, a_files, unk0C: GUESS(low); names chosen here
// hkbCharacter, BSTArray, BSTArrayHeapAllocator, BSResource::ID: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "BehaviorFileLoader_be5c80.h"
#include "bscore/BSTArray_ce0a20.h"
#include "bssystem/ID_bea4f0.h"

namespace BShkbHkxDB
{
    // The prepared path of a behaviour file, together with where the part starts that names the file.
    struct NameContext
    {
        // callee at 0xbc4f00; the merged unmapped/support/Objbc4f00.h has the body as a member of a stand-in class
        explicit NameContext(const char* a_path);

        char        buffer[0x108];  // 000
        const char* name;           // 108
    };
    static_assert(sizeof(NameContext) == 0x110, "NameContext size");

    // One animation file of a character.
    struct AnimFileInfo
    {
        BSResource::ID id;           // 00
        std::uint8_t   unk0C[0x14];  // 0C
    };
    static_assert(sizeof(AnimFileInfo) == 0x20, "AnimFileInfo size");
}

// Partial view: the merged bshavok/BShkbUtils_bdf360.h has another function of this class, but the headers that it includes
// cannot stand together with BehaviorFileLoader_be5c80.h.
class BShkbUtils
{
public:
    // Gives the animation files of a character the names under which the game keeps them. a_path is the folder of the project.
    // Nothing is changed when the list does not have one entry for each animation of the character.
    static void SetResourceIDs(const char* a_path, const hkbCharacter& a_character, BSTArray<BShkbHkxDB::AnimFileInfo, BSTArrayHeapAllocator>& a_files);  // compared: 0xbdf110
};
