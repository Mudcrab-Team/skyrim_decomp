// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the public Fallout 4 sibling source (f4_decomp); through NiNode_ee24d0.h, sibling decompilation code).
// Code origin: adapted from the Fallout 4 decompilation; members, slots and states follow the pinned image listing.
// Adapted bodies: BSMultiBoundNode::OnVisible from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cd0000_8_f2.cpp (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cd0000_8_f2.cpp:213
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSMultiBoundNode, BSMultiBound, multiBound, cullingMode, data, unk10, pad14, planes: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSMultiBoundNode::UpdateWorldBound, BSMultiBoundNode::OnVisible: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSMultiBoundShape, BSMBCullResult, kCullUntested, kCullVisible, kCullCulled, GetType, GetLength, CheckBound, WithinFrustum, CompletelyWithinFrustum, GetNiBound: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// BSCullingProcess, BSCullingProcess::cullMode: CRASHLOGGER_PDB(59818@2026.10.24)
// NiFrustumPlanes, NiCullingProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_geometryRenderer331d7c0, GeometryRenderer331d7c0, GeometryRenderer331d7c0::Slot00..GeometryRenderer331d7c0::Slot22, GetFrameCount, lastFrame, unk08, unkB0, unk00, cullResult: GUESS(low)
#pragma once

#include <cstddef>
#include "gamebryo/nimain/NiNode_ee24d0.h"
#include "generated/crashlogger_pdb/types/BSCPCullingType.h"

class BSMultiBound;

struct NiFrustumPlanes
{
    std::uint32_t unk00[28];  // 00
};
static_assert(sizeof(NiFrustumPlanes) == 0x70, "NiFrustumPlanes size");

class NiCullingProcess
{
public:
    virtual ~NiCullingProcess();  // 00

    std::uint8_t    unk08[0x34];  // 08
    NiFrustumPlanes planes;       // 3C
};
static_assert(offsetof(NiCullingProcess, planes) == 0x3C, "NiCullingProcess::planes offset");

class BSCullingProcess : public NiCullingProcess
{
public:
    std::uint8_t    unkB0[0x300E8];  // B0
    BSCPCullingType cullMode;        // 30198
};
static_assert(offsetof(BSCullingProcess, cullMode) == 0x30198, "BSCullingProcess::cullMode offset");

enum BSMBCullResult : std::uint32_t
{
    kCullUntested = 0,
    kCullVisible = 1,
    kCullCulled = 2
};

// The shape of a bound with its last visibility result. The merged header leaves slots 27 to 2B unnamed.
// The later-declared CheckBound overload takes the lower slot.
class BSMultiBoundShape : public NiObject
{
public:
    virtual std::uint32_t GetType() = 0;                                               // 25
    virtual float         GetLength() = 0;                                             // 26
    virtual bool          CheckBound(const NiBound& a_targetBound) = 0;                // 28
    virtual bool          CheckBound(const BSMultiBound& a_targetBound) = 0;           // 27
    virtual bool          WithinFrustum(const NiFrustumPlanes& a_planes) = 0;          // 29
    virtual bool          CompletelyWithinFrustum(const NiFrustumPlanes& a_planes) = 0;  // 2A
    virtual void          GetNiBound(NiBound* a_bound) = 0;                            // 2B

    BSMBCullResult cullResult;  // 10
    std::uint32_t  pad14;       // 14
};
static_assert(sizeof(BSMultiBoundShape) == 0x18, "BSMultiBoundShape size");

class BSMultiBound : public NiObject
{
public:
    std::uint32_t      unk10;  // 10
    std::uint32_t      pad14;  // 14
    BSMultiBoundShape* data;   // 18
};
static_assert(sizeof(BSMultiBound) == 0x20, "BSMultiBound size");

// The renderer object as far as the slot that returns the current frame number; the merged views end earlier.
class GeometryRenderer331d7c0
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual std::uint32_t GetFrameCount();  // 23, guess: compared with the number a node keeps from its last test
};

extern GeometryRenderer331d7c0* g_geometryRenderer331d7c0;

// The node on top of a NiNode view that names the children, the flags and the world bound; the merged
// BSMultiBoundNode.h builds on a NiNode whose members are unnamed.
class BSMultiBoundNode : public NiNode
{
public:
    void UpdateWorldBound() override;                                                      // 2F
    void OnVisible(NiCullingProcess& a_process, std::int32_t a_alphaGroupIndex) override;  // 34, compared: 0xff2db0

    BSMultiBound*   multiBound;   // 128
    BSCPCullingType cullingMode;  // 130
    std::uint32_t   lastFrame;    // 134, CommonLibSSE-NG calls it lastAccumTime, a float; this function compares whole numbers
};
static_assert(offsetof(BSMultiBoundNode, multiBound) == 0x128, "BSMultiBoundNode::multiBound offset");
static_assert(sizeof(BSMultiBoundNode) == 0x138, "BSMultiBoundNode size");
