// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// GFxASCharacter_d37170, DispatchEach, DispatchOne_d386e0, Event_d37170, flags, unk04: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include <cstddef>

struct Event_d37170
{
    std::uint32_t flags;       // 00 - one bit per event kind
    std::uint8_t unk04[0xC];
};

struct GFxASCharacter_d37170
{
    void DispatchEach(const Event_d37170* event, void* context);  // compared: 0xd37170
    void DispatchOne_d386e0(const Event_d37170* event, void* context);
};
