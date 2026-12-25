// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Stamped as a twin of matched 0x182dc0 (skyrim_shared/extradata/ExtraActivateRef_182dc0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSimpleList, REF_ACTIVATE_DATA: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); stand-ins reduced to what the destructor uses
// Owner183220: GUESS(low) STANDIN
// BSExtraData, parents, activateFlags: GUESS(low) STANDIN
#pragma once
#include "ExtraActivateRef_182dc0.h"

class Owner183220 : public BSExtraData
{
public:
    ~Owner183220() override;

    BSSimpleList<REF_ACTIVATE_DATA*> parents;  // 10
    std::uint8_t activateFlags;                // 20
    std::uint8_t unk21;                        // 21
    std::uint16_t unk22;                       // 22
    std::uint32_t unk24;                       // 24
};
static_assert(sizeof(Owner183220) == 0x28, "Owner183220 size");
static_assert(offsetof(Owner183220, parents) == 0x10, "Owner183220::parents position");
