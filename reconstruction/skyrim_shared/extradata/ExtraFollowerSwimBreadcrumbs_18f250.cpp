// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x18f250 ExtraFollowerSwimBreadcrumbs::dtor_deleting
// CI hash: 0x18f250 ??_GExtraFollowerSwimBreadcrumbs@@UEAAPEAXI@Z
// Adapted bodies: none
#include "ExtraFollowerSwimBreadcrumbs_18f250.h"

// Emits the vftable so the compiler generates the scalar deleting destructor.
ExtraFollowerSwimBreadcrumbs::ExtraFollowerSwimBreadcrumbs() = default;

ExtraFollowerSwimBreadcrumbs::~ExtraFollowerSwimBreadcrumbs()
{
    for (auto* node = &crumbs; node; node = node->next) {
        delete node->item;
    }
}
