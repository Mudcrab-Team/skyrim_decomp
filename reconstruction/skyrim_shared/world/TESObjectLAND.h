// Code origin: original reconstruction from the pinned image listing
// Source exposure: mixed (binary-analysis of the pinned image, community-headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@91e1b6e8 src/fallout_shared/tesland_od_variant.cpp:928 (shape-only cross-check for the land-data layout; no body or member name in this unit is copied from it)
// TESObjectLAND, TESObjectLAND::CreateDuplicateForm, ::SetAltered, ::parentCell, ::data, ::pad2C: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectLAND::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; a 4-byte block here, NG declares OBJ_LAND
// TESObjectLAND::unk38: GUESS(low); community declares a queuedTextures pointer here
// TESObjectLAND::loadedData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); measured at 0x40 as the community header places it
// TESObjectLAND::GetTexturePercent: SYMBOLS(tesv-2013-map) SYMBOLS(fo4-pdb); listed for this class in the 2013 map and in the Fallout 4 database, helper for 0x2ab550
// TESLandLoadedData: GUESS(low); global stand-in for NG's nested TESObjectLAND::LoadedLandData
// TESLandLoadedData::percents, ::defQuadTextures, ::quadTextures: GUESS(low); the names follow NG's nested TESObjectLAND::LoadedLandData, the offsets are measured
// TESLandLoadedData::unk00, ::unk2D48, ::unk4970: GUESS(low); unknown ranges by offset
// TESChildCell, TESChildCell::GetSaveParentCell: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the TESForm base is needed
#pragma once

#include <cstddef>
#include <cstdint>

#include "../forms/TESForm.h"

class TESLandTexture;

struct TESLandLoadedData {
    std::uint8_t    unk00[0x1230];
    std::uint8_t    percents[4][289][6];        // 1230; six slots per vertex, the compared bodies use the first five
    std::uint8_t    unk2D48[0x4890 - 0x2D48];
    TESLandTexture* defQuadTextures[4];         // 4890
    TESLandTexture* quadTextures[4][6];         // 48B0
    std::uint8_t    unk4970[0x49D0 - 0x4970];   // tail; extent from the community layout, not read by this unit's bodies
};
static_assert(offsetof(TESLandLoadedData, percents) == 0x1230, "percents offset");
static_assert(offsetof(TESLandLoadedData, defQuadTextures) == 0x4890, "defQuadTextures offset");
static_assert(offsetof(TESLandLoadedData, quadTextures) == 0x48B0, "quadTextures offset");
static_assert(sizeof(TESLandLoadedData) == 0x49D0, "TESLandLoadedData size");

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
