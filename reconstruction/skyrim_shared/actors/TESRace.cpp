// Source exposure: mixed (pinned image listing, labelled declarations and Fallout 3 sibling source).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing with a sibling helper.
// Adapted bodies: TestBit from the Fallout 3 sibling (CC0-1.0).
// TestBit: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422
// TESRace::QCanUseMeleeWeapons: CRASHLOGGER_PDB(59818@2026.10.24)
// 0x3ebda0 TESRace::GetPlayable
// 0x3e6250 TESRace::GetBodyPartData
// 0x3ebd80 TESRace::GetFormEditorID
// 0x3e64a0 TESRace::GetMovementType
// 0x3eb840 TESRace::~TESRace
// 0x3e8300 TESRace::QCanUseMeleeWeapons
// 0x3e82e0 TESRace::Function3e82e0
// 0x3e8610 TESRace::Function3e8610
// 0x3ebc10 TESRace::Function3ebc10
// 0x3eb880 ElemArray::Push3eb880
// CI hash: 0x3eb880 ?Push3eb880@ElemArray@@QEAAIAEBQEAUArrayElem@@@Z
#include <intrin.h>

#include "TESRace.h"


void TESRace::Function3ebc10()
{
    auto* words0 = reinterpret_cast<volatile std::uint32_t*>(reinterpret_cast<char*>(this) + 0x10) + 2;
    for (int i = 0; i < 2; ++i) {
        // byte-swap this word with the compiler intrinsic
        words0[i - 2] = _byteswap_ulong(words0[i - 2]);
        // byte-swap this word with the compiler intrinsic
        words0[i] = _byteswap_ulong(words0[i]);
    }
    auto* words = reinterpret_cast<volatile std::uint32_t*>(reinterpret_cast<char*>(this) + 0x20);
    // byte-swap this word with the compiler intrinsic
    words[0] = _byteswap_ulong(words[0]);
    // byte-swap this word with the compiler intrinsic
    words[1] = _byteswap_ulong(words[1]);
    // byte-swap this word with the compiler intrinsic
    words[2] = _byteswap_ulong(words[2]);
    // byte-swap this word with the compiler intrinsic
    words[3] = _byteswap_ulong(words[3]);
    // byte-swap this word with the compiler intrinsic
    words[4] = _byteswap_ulong(words[4]);
    // byte-swap this word with the compiler intrinsic
    words[5] = _byteswap_ulong(words[5]);
    // byte-swap this word with the compiler intrinsic
    words[6] = _byteswap_ulong(words[6]);
    // byte-swap this word with the compiler intrinsic
    words[7] = _byteswap_ulong(words[7]);
    // byte-swap this word with the compiler intrinsic
    words[8] = _byteswap_ulong(words[8]);
    // byte-swap this word with the compiler intrinsic
    words[9] = _byteswap_ulong(words[9]);
    // byte-swap this word with the compiler intrinsic
    words[10] = _byteswap_ulong(words[10]);
    // byte-swap this word with the compiler intrinsic
    words[11] = _byteswap_ulong(words[11]);
    // byte-swap this word with the compiler intrinsic
    words[12] = _byteswap_ulong(words[12]);
    // byte-swap this word with the compiler intrinsic
    words[13] = _byteswap_ulong(words[13]);
    // byte-swap this word with the compiler intrinsic
    words[14] = _byteswap_ulong(words[14]);
    // byte-swap this word with the compiler intrinsic
    words[15] = _byteswap_ulong(words[15]);
    // byte-swap this word with the compiler intrinsic
    words[16] = _byteswap_ulong(words[16]);
    // byte-swap this word with the compiler intrinsic
    words[17] = _byteswap_ulong(words[17]);
    // byte-swap this word with the compiler intrinsic
    words[18] = _byteswap_ulong(words[18]);
    // byte-swap this word with the compiler intrinsic
    words[19] = _byteswap_ulong(words[19]);
    // byte-swap this word with the compiler intrinsic
    words[20] = _byteswap_ulong(words[20]);
    // byte-swap this word with the compiler intrinsic
    words[21] = _byteswap_ulong(words[21]);
    // byte-swap this word with the compiler intrinsic
    words[22] = _byteswap_ulong(words[22]);
    // byte-swap this word with the compiler intrinsic
    words[23] = _byteswap_ulong(words[23]);
    // byte-swap this word with the compiler intrinsic
    words[24] = _byteswap_ulong(words[24]);
    // byte-swap this word with the compiler intrinsic
    words[25] = _byteswap_ulong(words[25]);
    // byte-swap this word with the compiler intrinsic
    words[26] = _byteswap_ulong(words[26]);
    // byte-swap this word with the compiler intrinsic
    words[27] = _byteswap_ulong(words[27]);
    // byte-swap this word with the compiler intrinsic
    words[28] = _byteswap_ulong(words[28]);
    // byte-swap this word with the compiler intrinsic
    words[29] = _byteswap_ulong(words[29]);
    // byte-swap this word with the compiler intrinsic
    words[30] = _byteswap_ulong(words[30]);
    // byte-swap this word with the compiler intrinsic
    words[31] = _byteswap_ulong(words[31]);
    // byte-swap this word with the compiler intrinsic
    words[32] = _byteswap_ulong(words[32]);
}

unsigned ElemArray::Push3eb880(ArrayElem* const& value)
{
    unsigned index = Reserve(ElemArrayFunctor(this), capacity, sizeof(ArrayElem*));
    if (index != ~0u) {
        CopyRange(data + index, &value, 1u);
    }
    return index;
}
