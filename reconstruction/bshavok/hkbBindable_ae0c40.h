// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbBindable, hkbNode, hkbModifier: EXE_RTTI STANDIN; only what these functions need is declared
// hkbNode::userData, hkbNode::name: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk10, unk40: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_aac9a0.h"

class hkbBindable : public hkReferencedObject
{
public:
    ~hkbBindable() override;  // callee at 0xad1a70

    std::uint8_t unk10[0x20];  // 10
};

class __declspec(novtable) hkbNode;
class hkbNode : public hkbBindable
{
public:
    std::uint64_t userData;    // 30
    hkStringPtr   name;        // 38
    std::uint8_t  unk40[0x8];  // 40
};

class __declspec(novtable) hkbModifier;
class hkbModifier : public hkbNode
{
};
