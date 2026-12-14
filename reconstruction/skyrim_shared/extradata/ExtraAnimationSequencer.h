// Source exposure: mixed (local binary analysis and public names).
// Origin: {"generator_family":"const-return","generator_version":"2","name_source":{"confidence":"medium","kind":"public","repository":"meh321/AddressLibraryDatabase","revision":"0379cb6fdaa0d68e69ef9ad1a2d39caa6611ac91","source":"meh321"},"template_digest":"df32415c55896040a11705484c0f0da5801925ec042c4cc3a23c954179756459"}
// Adapted bodies: none. Body synthesized from the bounded leaf template.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraAnimationSequencer: EXE_RTTI
// GetType: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// member, padding: GUESS(low); storage names invented for the measured member offset
// BGSAnimationSequencer, BSExtraData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once
#include <cstdint>
class BGSAnimationSequencer
{
public:
    ~BGSAnimationSequencer();
    std::uint8_t unknown[0x38];
};
class BSExtraData
{
public:
    virtual ~BSExtraData() {}
    virtual std::uint32_t GetType() const;
    BSExtraData* next;
};
// GetType: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
class ExtraAnimationSequencer : public BSExtraData
{
public:
    ~ExtraAnimationSequencer() override;
    virtual std::uint32_t GetType() const override;
    BGSAnimationSequencer* sequencer;
};
static_assert(sizeof(BGSAnimationSequencer) == 0x38, "BGSAnimationSequencer size");
static_assert(sizeof(ExtraAnimationSequencer) == 0x18, "ExtraAnimationSequencer size");
