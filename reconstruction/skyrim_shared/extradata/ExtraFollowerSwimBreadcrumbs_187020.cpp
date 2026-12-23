// Source exposure: mixed (the merged bscore/BSSimpleList_18e9d0.h, whose list bodies come from fo4-private; community headers; the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x187020 ExtraFollowerSwimBreadcrumbs_187020::~ExtraFollowerSwimBreadcrumbs_187020
// CI hash: 0x187020 ??1ExtraFollowerSwimBreadcrumbs_187020@@UEAA@XZ
// Adapted bodies: none
#include "ExtraFollowerSwimBreadcrumbs_187020.h"

// Deletes every breadcrumb; the list then deletes its own nodes.
ExtraFollowerSwimBreadcrumbs_187020::~ExtraFollowerSwimBreadcrumbs_187020()
{
    for (BSSimpleList<ExtraFollowerSwimBreadcrumb*>* node = &crumbs; node; node = node->m_pkNext) {
        delete node->m_item;
    }
}
