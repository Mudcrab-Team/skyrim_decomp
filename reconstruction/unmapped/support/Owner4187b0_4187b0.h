// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; gamebryo/nimain/NiPointer.h and skyrim_shared/forms/BGSTypedKeywordValueArray_ce0ed0.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Owner4187b0::Function4187b0: GUESS(low)
// Clear, i, count, item: GUESS(low); the body is adapted from the file named in the .cpp
// TextureArray4187b0, textures, Owner4187b0, items, capacity, size, unk00, unk0C, unk14: GUESS(low)
// NiPointer, NiRefObject, _ptr: from gamebryo/nimain/NiPointer.h, labelled there
// BGSTypedKeywordValueArray: from skyrim_shared/forms/BGSTypedKeywordValueArray_ce0ed0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiPointer.h"
#include "../../skyrim_shared/forms/BGSTypedKeywordValueArray_ce0ed0.h"

// A growable array of counted references.
struct TextureArray4187b0
{
    // Destroys every reference, frees the storage and sets the count to 0; does nothing without storage.
    void Clear()
    {
        if (items) {
            const std::uint32_t count = size;
            if (count) {
                NiPointer<NiRefObject>* item = items;
                for (std::uint64_t i = count; i != 0; --i) {
                    item->~NiPointer();
                    ++item;
                }
            }
            reinterpret_cast<BGSTypedKeywordValueArray<2>*>(this)->Clear();
            size = 0;
        }
    }

    NiPointer<NiRefObject>* items;  // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t size;  // 10
    std::uint32_t unk14;  // 14
};
static_assert(sizeof(TextureArray4187b0) == 0x18, "TextureArray4187b0 size");

// The owner of the array; the unknown bytes only keep the offsets.
class Owner4187b0
{
public:
    void Function4187b0();

    std::uint8_t unk00[0x280];  // 00
    TextureArray4187b0 textures;  // 280
};
static_assert(offsetof(Owner4187b0, textures) == 0x280, "textures offset");
