// Source exposure: mixed (community PDB declarations; compared functions from the pinned image).
// Code origin: original implementation based on the pinned game build. Stamped as a twin of matched 0x62e0a0 (skyrim_shared/saveload/LoadGameMissingContentCallBack_62e0a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// MissingContentPayload: GUESS(low)
// Owner62dfc0: GUESS(low) STANDIN
// MissingContentCallbackBase, payload, unk18: GUESS(low) STANDIN
#pragma once
#include "LoadGameMissingContentCallBack_62e0a0.h"

class Owner62dfc0 : public MissingContentCallbackBase
{
public:
    Owner62dfc0();
    ~Owner62dfc0() override;

    MissingContentPayload* payload;  // 10
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(Owner62dfc0) == 0x20, "Owner62dfc0 size");
