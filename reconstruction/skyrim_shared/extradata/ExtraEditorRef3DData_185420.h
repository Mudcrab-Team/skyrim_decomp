// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations; the pinned image listing; through MemoryManager.h, community declarations and symbol-file names; through NiNode_ee1330.h, community declarations, CrashLogger PDB names, sibling sources and symbol-file names; through NiPointer.h, community declarations and sibling sources)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// ExtraEditorRef3DData, BSExtraData, BSLines: EXE_RTTI
// ExtraEditorRef3DData::data3D, ExtraEditorRef3DData::dataBound: CRASHLOGGER_PDB(59818@2026.10.24)
// BSExtraData::~BSExtraData, BSExtraData::GetType, BSExtraData::IsNotEqual, BSExtraData::next, a_rhs, ExtraDataType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraEditorRef3DData::~ExtraEditorRef3DData: GUESS(low); the CrashLogger PDB (59818@2026.10.24) calls this address the constructor, but the body takes the class apart
// Partial declarations for this unit: other units of these classes still keep their own.
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiNode_ee1330.h"

enum class ExtraDataType : std::uint32_t;

class BSExtraData
{
public:
    virtual ~BSExtraData() {}                                 // 00
    virtual ExtraDataType GetType() const;                    // 01
    virtual bool IsNotEqual(const BSExtraData* a_rhs) const;  // 02

    BSExtraData* next;  // 08
};
static_assert(sizeof(BSExtraData) == 0x10, "BSExtraData size");

// Only the scene object part is needed here.
class BSLines : public NiAVObject
{
};

class ExtraEditorRef3DData : public BSExtraData
{
public:
    ~ExtraEditorRef3DData() override;        // 00
    ExtraDataType GetType() const override;  // 01

    NiPointer<NiAVObject> data3D;  // 10
    NiPointer<BSLines> dataBound;  // 18
};
static_assert(sizeof(ExtraEditorRef3DData) == 0x20, "ExtraEditorRef3DData size");
