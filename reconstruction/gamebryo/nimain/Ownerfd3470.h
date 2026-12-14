// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Stamped as a twin of matched 0xfd3730 (gamebryo/nimain/BSValueNode_fd3730): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiObject: EXE_RTTI
// Functionfd3470, Ownerfd3470: GUESS(low) STANDIN
// BSNiNode, BSNiNode::BSNiNode, value, valueParsed, attachedSystem: GUESS(low) STANDIN
#pragma once
#include "BSValueNode_fd3730.h"

class Ownerfd3470 : public BSNiNode
{
public:
    Ownerfd3470()
    {
        attachedSystem = nullptr;
        value = 0;
        valueParsed = false;
    }
    ~Ownerfd3470() override;

    // Builds an empty value node for the stream loader.
    static NiObject* Functionfd3470();

    // 128
    bool valueParsed;
    // 12C
    std::int32_t value;
    // 130
    void* attachedSystem;
};
static_assert(0x138 == sizeof(Ownerfd3470), "the allocation size the factory requests");
