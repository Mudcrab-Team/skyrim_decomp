// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations; the pinned image listing; through MemoryManager.h, community declarations and symbol-file names; through NiPointer.h, community declarations and sibling sources)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HighActorCuller, BSMultiBoundNode, BSMultiBound, BSMultiBoundShape, BSMultiBoundSphere, NiObject, NiCamera: EXE_RTTI
// NiCullingProcess, NiCullingProcess::SetFrustum, BSFadeNodeCuller: CRASHLOGGER_PDB(59818@2026.10.24)
// NiFrustum, NiCullingProcess::camera, BSMultiBound::data, NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HighActorCuller::culler, ::multiBoundNode, ::multiBound, ::multiBoundSphere: CRASHLOGGER_PDB(59818@2026.10.24); as in skyrim/ai/HighActorCuller_73c1e0.h
// HighActorCuller::Initialize, a_camera, NiCamera::viewFrustum, NiCamera::GetFrustum, BSMultiBound::size, BSMultiBoundSphere::center, ::radius, BSMultiBoundNode::multiBound, NiObject::operator new, a_size, a_frustum, NiCamera::unk000, NiCullingProcess::unk00, ::unk20, BSMultiBoundShape::unk10, BSMultiBoundNode::unk010, ::unk130, HighActorCuller::unk00, kActorCullerContext, context: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own.
#pragma once

#include "../../bscore/MemoryManager.h"
#include "NiPointer.h"

#include <cstddef>
#include <cstdint>

struct NiFrustum;

struct NiPoint3
{
    float x;  // 0
    float y;  // 4
    float z;  // 8
};

class NiObject : public NiRefObject
{
public:
    // throw(): the callers test the result before they construct the object.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }
};

class NiCamera
{
public:
    const NiFrustum* GetFrustum() const { return reinterpret_cast<const NiFrustum*>(viewFrustum); }

    std::uint8_t unk000[0x150];      // 000
    std::uint8_t viewFrustum[0x1C];  // 150
};

class BSMultiBoundShape : public NiObject
{
public:
    std::uint64_t unk10;  // 10
};

class BSMultiBoundSphere : public BSMultiBoundShape
{
public:
    BSMultiBoundSphere();

    NiPoint3 center;  // 18
    float    radius;  // 24
};
static_assert(sizeof(BSMultiBoundSphere) == 0x28, "BSMultiBoundSphere size");

class BSMultiBound : public NiObject
{
public:
    BSMultiBound();

    std::uint32_t                size;  // 10
    NiPointer<BSMultiBoundShape> data;  // 18
};
static_assert(sizeof(BSMultiBound) == 0x20, "BSMultiBound size");

class BSMultiBoundNode : public NiObject
{
public:
    BSMultiBoundNode();

    std::uint8_t            unk010[0x118];  // 010
    NiPointer<BSMultiBound> multiBound;     // 128
    std::uint64_t           unk130;         // 130
};
static_assert(sizeof(BSMultiBoundNode) == 0x138, "BSMultiBoundNode size");

class NiCullingProcess
{
public:
    void SetFrustum(const NiFrustum* a_frustum);

    std::uint8_t unk00[0x18];   // 000
    NiCamera*    camera;        // 018
    std::uint8_t unk20[0x108];  // 020
};

class BSFadeNodeCuller : public NiCullingProcess
{
};
static_assert(sizeof(BSFadeNodeCuller) == 0x128, "BSFadeNodeCuller size");

class HighActorCuller
{
public:
    void Initialize(NiCamera* a_camera);

    std::uint8_t                  unk00[0x10];       // 000
    BSFadeNodeCuller              culler;            // 010
    NiPointer<BSMultiBoundNode>   multiBoundNode;    // 138
    NiPointer<BSMultiBound>       multiBound;        // 140
    NiPointer<BSMultiBoundSphere> multiBoundSphere;  // 148
};
static_assert(sizeof(HighActorCuller) == 0x150, "HighActorCuller size");
