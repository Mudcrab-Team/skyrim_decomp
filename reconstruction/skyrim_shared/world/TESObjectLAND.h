// Code origin: original reconstruction from the pinned image listing
// Source exposure: mixed (binary-analysis of the pinned image, community-headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@91e1b6e8 src/fallout_shared/tesland_od_variant.cpp:928
// tools/check_origin.py reports no other body above its threshold.
// TESObjectLAND, TESObjectLAND::CreateDuplicateForm, ::SetAltered, ::parentCell, ::data, ::pad2C: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectLAND::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; a 4-byte block here, NG declares OBJ_LAND
// TESObjectLAND::unk38: GUESS(low); stands for queuedTextures and loadedData
// TESChildCell, TESChildCell::GetSaveParentCell: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the TESForm base is needed
#pragma once

#include <cstddef>
#include <cstdint>

#include "../forms/TESForm.h"

class TESLandTexture;

struct TESLandLoadedData {
    std::uint8_t    unk00[0x1230];
    std::uint8_t    texturePercents[4][289][6];  // 1230
    std::uint8_t    unk2D48[0x4890 - 0x2D48];
    TESLandTexture* baseTextures[4];            // 4890
    TESLandTexture* quadTextures[4][6];         // 48B0
    std::uint8_t    unk4970[0x49B8 - 0x4970];
    std::int32_t    baseCellX;                  // 49B8
    std::int32_t    baseCellY;                  // 49BC
};
static_assert(offsetof(TESLandLoadedData, texturePercents) == 0x1230, "texturePercents offset");
static_assert(offsetof(TESLandLoadedData, baseTextures) == 0x4890, "baseTextures offset");
static_assert(offsetof(TESLandLoadedData, quadTextures) == 0x48B0, "quadTextures offset");
static_assert(offsetof(TESLandLoadedData, baseCellX) == 0x49B8, "baseCellX offset");
static_assert(offsetof(TESLandLoadedData, baseCellY) == 0x49BC, "baseCellY offset");

class TESObjectCELL : public TESForm {
};

class TESChildCell {
public:
    virtual TESObjectCELL* GetSaveParentCell();  // 01
};

class TESObjectLAND : public TESForm, public TESChildCell {
public:
    TESForm* CreateDuplicateForm(bool a_createEditorID, void* a_arg2) override;  // 09
    void     SetAltered(bool a_set) override;                                    // 24
    float    GetTexturePercent(std::uint8_t a_quad, std::uint16_t a_idx, std::uint16_t a_texIdx) const;
    void     Function2ab550(std::uint8_t a_quad, std::uint16_t a_texIdx);        // compared: 0x2ab550

    std::uint32_t      data;        // 28
    std::uint32_t      pad2C;       // 2C
    TESObjectCELL*     parentCell;  // 30
    std::uint64_t      unk38;       // 38
    TESLandLoadedData* loadedData;  // 40
};
static_assert(sizeof(TESObjectLAND) == 0x48, "layout");
