// Source exposure: mixed (binary-analysis of the pinned image, community-headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: written from the pinned image listing; see Adapted bodies.
// Adapted bodies: TESObjectLAND::GetTexturePercent follows the sibling body at the first Sibling source line below (CC0-1.0). TESObjectLAND::Function2ab550 follows the sibling body at the second Sibling source line below (CC0-1.0). The mapping is one body per line, in that order.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesland_od_variant.cpp:1968
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesland_od_variant.cpp:2050
// GetTexturePercent, Function2ab550: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// TESObjectLAND, TESObjectLAND::CreateDuplicateForm, ::SetAltered, ::parentCell, ::data, ::pad2C: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectLAND::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; a 4-byte block here, NG declares OBJ_LAND
// TESObjectLAND::unk38: GUESS(low); community declares a queuedTextures pointer here
// TESObjectLAND::loadedData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); measured at 0x40 as the community header places it
// TESObjectLAND::GetTexturePercent: SYMBOLS(tesv-2013-map); listed for this class in the 2013 map, helper for 0x2ab550
// TESLandTexture: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward declaration only
// TESObjectLAND::LoadedLandData, ::percents, ::defQuadTextures, ::quadTextures: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); names only, the offsets are measured
// TESObjectLAND::LoadedLandData::unk00, ::unk2D48, ::unk4970: GUESS(low); unknown ranges by offset
// TESChildCell, TESChildCell::GetSaveParentCell: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the TESForm base is needed
#pragma once

#include <cstddef>
#include <cstdint>

#include "../forms/TESForm.h"

class TESLandTexture;

class TESObjectCELL : public TESForm {
};

class TESChildCell {
public:
    virtual TESObjectCELL* GetSaveParentCell();  // 01
};

class TESObjectLAND : public TESForm, public TESChildCell {
public:
    struct LoadedLandData {
        std::uint8_t    unk00[0x1230];
        std::uint8_t    percents[4][289][6];        // 1230; six slots per vertex, the compared bodies use the first five
        std::uint8_t    unk2D48[0x4890 - 0x2D48];
        TESLandTexture* defQuadTextures[4];         // 4890
        TESLandTexture* quadTextures[4][6];         // 48B0
        std::uint8_t    unk4970[0x49D0 - 0x4970];   // tail; extent from the community layout, not read by this unit's bodies
    };
    static_assert(offsetof(LoadedLandData, percents) == 0x1230, "percents offset");
    static_assert(offsetof(LoadedLandData, defQuadTextures) == 0x4890, "defQuadTextures offset");
    static_assert(offsetof(LoadedLandData, quadTextures) == 0x48B0, "quadTextures offset");
    static_assert(sizeof(LoadedLandData) == 0x49D0, "LoadedLandData size");

    TESForm* CreateDuplicateForm(bool a_createEditorID, void* a_arg2) override;  // 09
    void     SetAltered(bool a_set) override;                                    // 24
    void     Function2ab550(std::uint8_t a_quad, std::uint16_t a_texIdx);        // compared: 0x2ab550

    // Weight of one texture channel at one vertex of one quadrant, as a fraction of full weight.
    // Inline helper: the compared function has no call to it, so it exists only at this site.
    float GetTexturePercent(std::uint8_t a_quad, std::uint16_t a_idx, std::uint16_t a_texIdx) const
    {
        float pct = 0.0f;
        if (a_quad < 4 && a_idx < 289 && a_texIdx < 5 && loadedData) {
            pct = static_cast<float>(loadedData->percents[a_quad][a_idx][a_texIdx]) * (1.0f / 255.0f);
        }
        return pct;
    }

    std::uint32_t  data;        // 28
    std::uint32_t  pad2C;       // 2C
    TESObjectCELL* parentCell;  // 30
    void*          unk38;       // 38; community's queuedTextures pointer
    LoadedLandData* loadedData; // 40
};
static_assert(sizeof(TESObjectLAND) == 0x48, "layout");
