// Source exposure: mixed (the pinned image listing; community headers; the included array header has its own sources, named there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function3ea640, a_assets, a_freeMemory, asset, last: GUESS(low)
// TintAsset, index, skinTone, file, presetDefault, colors, defaultValues, indices, BGSColorForm, TESTexture, textureName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); there TintAsset is a member of TESRace::FaceRelatedData and holds its members in two structures, TintLayer and Presets. Here they are direct members, the first four as in the merged skyrim_shared/actors/TESNPC_3c8870.h; with a structure of its own for the three arrays the compiled code differs
// The use of TintAsset for this function: GUESS(low); its size, its texture and its three arrays fit, and no caller is known
// unk03: GUESS(low)
// BSTArray, BSTArrayIterator, QSize, begin, end, Clear: from bscore/BSTArray_3c39c0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_3c39c0.h"

class BGSColorForm;

// The path of a texture; the string follows the virtual table.
class TESTexture
{
public:
    virtual ~TESTexture();  // callee at 0x1f2a20

    const char* textureName;  // 08
};
static_assert(sizeof(TESTexture) == 0x10, "TESTexture size");

// One tint that a race offers for the face, with the colours to choose from.
struct TintAsset
{
    std::uint16_t           index;          // 00
    std::uint8_t            skinTone;       // 02
    std::uint8_t            unk03[5];       // 03
    TESTexture              file;           // 08
    BGSColorForm*           presetDefault;  // 18
    BSTArray<BGSColorForm*> colors;         // 20
    BSTArray<float>         defaultValues;  // 38
    BSTArray<std::uint16_t> indices;        // 50
};
static_assert(offsetof(TintAsset, file) == 0x08, "TintAsset::file offset");
static_assert(offsetof(TintAsset, colors) == 0x20, "TintAsset::colors offset");
static_assert(offsetof(TintAsset, defaultValues) == 0x38, "TintAsset::defaultValues offset");
static_assert(offsetof(TintAsset, indices) == 0x50, "TintAsset::indices offset");
static_assert(sizeof(TintAsset) == 0x68, "TintAsset size");

// Deletes the assets of an array that owns them and empties the array; its storage goes too when that is asked for.
void Function3ea640(BSTArray<TintAsset*>& a_assets, bool a_freeMemory);  // compared: 0x3ea640
