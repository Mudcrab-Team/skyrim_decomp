// Source exposure: mixed (the run-time type information of the image; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// MarketplaceContent: EXE_RTTI STANDIN; a partial view
// MarketplaceContent::Slot07, MarketplaceContent::Slot08, MarketplaceContent::Slot09, MarketplaceContent::Slot10, MarketplaceContent::Slot11, MarketplaceContent::Slot12, MarketplaceContent::Slot13, MarketplaceContent::Slot14: GUESS(low); the vtable position, in decimal
// Set15bd8e0, Set15bd860, Set15bd8d0, Save58c530: GUESS(low) STANDIN
// MarketplaceFile, ContentInfo, PathText, g_emptyText: from MarketplaceFile_589440.h, labelled there
// a_info, a_value, info, unk28, unk8A, unk8B: GUESS(low)
#pragma once

#include "MarketplaceFile_589440.h"

#include <cstddef>
#include <cstdint>

// Not reconstructed here; each changes one attribute.
void Set15bd8e0(ContentInfo* a_info, bool a_value);
void Set15bd860(ContentInfo* a_info, bool a_value);
void Set15bd8d0(ContentInfo* a_info, bool a_value);

// Not reconstructed here; guess: writes the attributes back.
void Save58c530(ContentInfo* a_info);

class MarketplaceContent : public MarketplaceFile
{
public:
    virtual void Slot07();              // 07
    virtual void Slot08();              // 08
    virtual void Slot09();              // 09
    virtual void Slot10(bool a_value);  // 0A
    virtual void Slot11(bool a_value);  // 0B
    virtual void Slot12();              // 0C
    virtual void Slot13();              // 0D
    virtual void Slot14(bool a_value);  // 0E

    std::uint8_t unk28[0x62];  // 28
    bool         unk8A;        // 8A
    bool         unk8B;        // 8B
};
static_assert(offsetof(MarketplaceContent, unk8A) == 0x8A, "unk8A offset");
