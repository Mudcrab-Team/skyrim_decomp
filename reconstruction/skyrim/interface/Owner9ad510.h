// Source exposure: mixed (community PDB declarations; compared functions from the pinned image).
// Code origin: original implementation based on the pinned game build. Stamped as a twin of matched 0x9a3180 (skyrim/interface/JournalTab_9a3180): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// JournalView: GUESS(low)
// Owner9ad510: GUESS(low) STANDIN
// FxDelegateHandler, view: GUESS(low) STANDIN
#pragma once
#include "JournalTab_9a3180.h"

class Owner9ad510 : public FxDelegateHandler
{
public:
    Owner9ad510();
    ~Owner9ad510() override;

    JournalView* view;  // 10
};
static_assert(sizeof(Owner9ad510) == 0x18, "Owner9ad510 size");
