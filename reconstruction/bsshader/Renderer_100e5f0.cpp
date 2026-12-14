// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x100e5f0 Renderer::Function100e5f0
// Adapted bodies: none
#include "Renderer_100e5f0.h"

void Renderer::Function100e5f0(const void* a_second, const void* a_third, std::uint32_t a_fourth, std::uint32_t a_fifth, std::uint32_t a_sixth, std::uint32_t a_seventh, std::uint32_t a_eighth, std::uint32_t a_ninth)
{
    Rect100e5f0 rect;
    rect.field00 = a_fourth;
    rect.field04 = a_fifth;
    rect.field08 = 0;
    rect.field0C = a_sixth + a_fourth;
    rect.field10 = a_seventh + a_fifth;
    rect.field14 = 1;
    g_singleton_100e5f0->Slot46(*reinterpret_cast<void* const*>(a_third), 0, a_eighth, a_ninth, 0, *reinterpret_cast<void* const*>(a_second), 0, &rect);
}
