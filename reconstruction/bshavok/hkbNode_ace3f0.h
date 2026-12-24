// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkPointerMap_ace3f0.h, hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbBehaviorGraph, hkbNode: EXE_RTTI STANDIN; only what these functions need is declared
// hkbNode::cloneState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CloneState, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Unk09, Unk0A, Unk0B, unk10: GUESS(low); offsets and sizes are from the listing
// CloneNode: GUESS(low) STANDIN; only what these functions need is declared
// Adapted bodies: none
// Bases left out: hkbNode (hkbBindable)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkPointerMap_ace3f0.h"

class hkbBehaviorGraph;

class hkbNode : public hkReferencedObject
{
public:
    enum CloneState : std::int8_t
    {
        kDefault,
        kTemplate,
        kClone,
        kUnk3
    };

    virtual void     Unk01();
    virtual void     Unk02();
    virtual void     Unk03();
    virtual void     Unk04();
    virtual void     Unk05();
    virtual hkbNode* Unk06();
    virtual void     Unk07();
    virtual void     Unk08();
    virtual void     Unk09();
    virtual void     Unk0A();
    virtual void     Unk0B();
    virtual hkbNode* CloneNode(hkbBehaviorGraph& a_graph);

    std::uint8_t unk10[0x32];  // 10
    CloneState   cloneState;   // 42
};
