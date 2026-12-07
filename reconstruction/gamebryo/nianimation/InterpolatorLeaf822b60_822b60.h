// Source exposure: mixed (pinned image and RTTI; an earlier draft was informed by a sibling study reference).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatGroupDetectionListener: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// InterpolatorLeaf822b60, gCount822b60, objectState, unknown10: STANDIN GUESS(low)
#pragma once
#include <cstdint>

// volatile: the target updates this counter atomically.
extern volatile long gCount822b60;

// Stand-in for NiRefObject (its table is the NiRefObject one in the RTTI), with the empty
// DetectionListener level folded in. It keeps the file's name because the unit's header must
// declare a class named after the file.
class InterpolatorLeaf822b60
{
public:
    virtual ~InterpolatorLeaf822b60();
    std::uint64_t objectState;
};

class CombatGroupDetectionListener : public InterpolatorLeaf822b60
{
public:
    CombatGroupDetectionListener();
    ~CombatGroupDetectionListener() override;
    std::uint64_t unknown10;
};
static_assert(sizeof(CombatGroupDetectionListener) == 0x18, "CombatGroupDetectionListener size");
