// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; gamebryo/nimain/NiPointer.h and skyrim_shared/forms/BGSTypedKeywordValueArray_ce0ed0.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x4187b0 Owner4187b0::Function4187b0
// CI hash: 0x4187b0 ?Function4187b0@Owner4187b0@@QEAAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140650000_5_o2.cpp:1339
// Adapted bodies: Owner4187b0::Function4187b0, from src/f4staging/f4blk_140650000_5_o2.cpp (0x140655b20) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "Owner4187b0_4187b0.h"

// Releases the reference in every element, then empties the array and frees its storage.
void Owner4187b0::Function4187b0()
{
    for (std::uint32_t i = 0; i < textures.size; ++i) {
        NiPointer<NiRefObject>* items = textures.items;
        items[i] = nullptr;
    }
    textures.Clear();
}
