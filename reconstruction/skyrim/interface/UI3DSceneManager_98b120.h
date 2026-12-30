// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiAVObject, NiNode: EXE_RTTI
// UI3DSceneManager, NiUpdateData: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTSingletonSDM: STANDIN GUESS(low)
// BSTSingletonSDM::~BSTSingletonSDM, unknown08, unknown28, sceneRoot, UI3DSceneManager::Function98b120, NiAVObject::ApplyBlend, NiAVObject::UpdateFromParent, weight: GUESS(low)
// NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, NiUpdateData::time, NiUpdateData::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>
#include <cstddef>

struct NiUpdateData
{
    float         time;
    std::uint32_t flags;
};

struct NiPoint3
{
    float x;
    float y;
    float z;
};

class NiAVObject
{
public:
    void ApplyBlend(float weight, const NiPoint3& axis);
    void UpdateFromParent(NiUpdateData& data);
};

class NiNode : public NiAVObject
{
};

class BSTSingletonSDM
{
public:
    virtual ~BSTSingletonSDM() = default;
};

class UI3DSceneManager : public BSTSingletonSDM
{
public:
    void Function98b120();  // compared: 0x98b120

    std::uint8_t unknown08[0x18];  // 08
    NiNode*      sceneRoot;        // 20
    std::uint8_t unknown28[0xF0];
};
static_assert(sizeof(UI3DSceneManager) == 0x118, "UI3DSceneManager size");
static_assert(offsetof(UI3DSceneManager, sceneRoot) == 0x20, "sceneRoot offset");
