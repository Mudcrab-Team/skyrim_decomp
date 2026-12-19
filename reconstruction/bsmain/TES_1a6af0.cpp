// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1a6af0 TES::Function1a6af0
// Adapted bodies: none
#include "TES_1a6af0.h"

namespace
{
struct Local
{
    float value;
    std::uint32_t extra;
};
}

void TES::Function1a6af0(bool a_arg)
{
    if (!g_14219DED8)
        return;

    for (std::uint32_t first = 0; first < g_142079EB0; ++first) {
        for (std::uint32_t second = 0; second < g_142079EB0; ++second) {
            TESObjectCELL* cell = *grid->Function227120(first, second);
            if (cell && cell->unk44 == 7)
                cell->Function1b5740(a_arg);
        }
    }

    if (TESObjectCELL* cell = g_1432303B8->unk0C0)
        cell->Function1b5740(a_arg);
    if (Unk148* holder = g_1432303B8->unk148) {
        if (TESObjectCELL* cell = holder->Function311640())
            cell->Function1b5740(a_arg);
    }

    Local local;
    local.value = 0.0f;
    local.extra = 0;
    unk80->FunctionEE0930(&local.value);
}
