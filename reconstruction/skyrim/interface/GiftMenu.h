// Source exposure: mixed (pinned image listing and public names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GiftMenu: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function92f9b0, field18, field28, g_inventory3DManager, Function905370, Function93ddd0, Function93e1c0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class GiftMenu
{
public:
    virtual ~GiftMenu();  // 00
    void Function92f9b0();  // compared: 0x92f9b0

    std::uint8_t unknown08[0x10];  // 08
    void* field18;                 // 18
    std::uint8_t unknown20[0x8];   // 20
    struct ItemSlot* field28;      // 28
};

struct ItemSlot
{
    std::uint8_t unknown00[0x10];  // 00
    std::uint8_t linked;           // 10
};

static_assert(offsetof(GiftMenu, field18) == 0x18, "field18 offset");
static_assert(offsetof(GiftMenu, field28) == 0x28, "field28 offset");
