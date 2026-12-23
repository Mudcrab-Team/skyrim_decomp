// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the class follows the merged BSRangeNode_fdd820.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSRangeNode, BSRangeNode::LoadBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// NiNode: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiNode::LoadBinary, NiStream: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Functionfdd820, unk10, unk128, unk129, first, last, a_index, a_stream: GUESS(low); as in the merged BSRangeNode_fdd820.h
// The merged BSRangeNode_fdd820.h is not included: its NiObject and the one of the stream header are two definitions of one class.
#pragma once

#include "gamebryo/nimain/NiStreamValue.h"

#include <cstddef>

class NiNode : public NiObject
{
public:
    void LoadBinary(NiStream& a_stream) override;  // callee at 0xee1560

    std::uint8_t unk10[0x118];  // 10
};
static_assert(sizeof(NiNode) == 0x128, "NiNode size");

// A node that is shown only while an index lies inside its range.
class BSRangeNode : public NiNode
{
public:
    void LoadBinary(NiStream& a_stream) override;  // compared: 0xfdd4d0

    bool Functionfdd820(std::uint8_t a_index);  // callee at 0xfdd820

    std::uint8_t unk128;  // 128
    std::uint8_t unk129;  // 129
    std::uint8_t first;   // 12A
    std::uint8_t last;    // 12B
};
static_assert(offsetof(BSRangeNode, first) == 0x12A, "BSRangeNode::first offset");
