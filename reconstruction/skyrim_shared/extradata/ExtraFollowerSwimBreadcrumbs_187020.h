// Source exposure: mixed (the merged bscore/BSSimpleList_18e9d0.h, whose list bodies come from fo4-private; community headers; the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraFollowerSwimBreadcrumbs_187020, BSExtraData_187020: EXE_RTTI; the classes are ExtraFollowerSwimBreadcrumbs and BSExtraData
// ExtraFollowerSwimBreadcrumb, leaderState, leaderLocation, leaderNavMeshID, crumbs, startLocation, startNavMeshID, endLocation, endNavMeshID, enteringWater, NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk08, unk21, unk24: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSSimpleList_18e9d0.h"
#include "../../unmapped/support/NiPoint3_1a18a0.h"

class BSExtraData_187020
{
public:
    virtual ~BSExtraData_187020() {}

    BSExtraData_187020* unk08;  // 08
};

struct ExtraFollowerSwimBreadcrumb
{
    NiPoint3      startLocation;   // 00
    std::uint32_t startNavMeshID;  // 0C
    NiPoint3      endLocation;     // 10
    std::uint32_t endNavMeshID;    // 1C
    bool          enteringWater;   // 20
    std::uint8_t  unk21[3];        // 21
};
static_assert(sizeof(ExtraFollowerSwimBreadcrumb) == 0x24, "ExtraFollowerSwimBreadcrumb size");

// The merged views of this class leave the destructor of the list out of line.
class ExtraFollowerSwimBreadcrumbs_187020 : public BSExtraData_187020
{
public:
    ~ExtraFollowerSwimBreadcrumbs_187020() override;  // compared: 0x187020

    std::uint32_t                              leaderState;      // 10
    NiPoint3                                   leaderLocation;   // 14
    std::uint32_t                              leaderNavMeshID;  // 20
    std::uint32_t                              unk24;            // 24
    BSSimpleList<ExtraFollowerSwimBreadcrumb*> crumbs;           // 28
};
static_assert(offsetof(ExtraFollowerSwimBreadcrumbs_187020, crumbs) == 0x28, "ExtraFollowerSwimBreadcrumbs::crumbs offset");
static_assert(sizeof(ExtraFollowerSwimBreadcrumbs_187020) == 0x38, "ExtraFollowerSwimBreadcrumbs size");
