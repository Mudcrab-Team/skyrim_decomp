// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: contributor-drafted from the pack listing; no upstream body adapted.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: local stand-ins (no ancestor has a shared header).
// NiNode, NiNode::PlayFlaggedNodeSound: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiNode::PlayFlaggedNodeSound: CRASHLOGGER_PDB(59818@2026.10.24)
// NiAVObject, NiNode::children, NiNode::childCount, NiAVObject::flags, SoundManager, SoundManager::PlayNodeSound: STANDIN GUESS(low)
// GetSoundManager, NiAVObject::AsNode: STANDIN GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class NiNode;

class NiAVObject
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual NiNode* AsNode();

    std::uint8_t  pad08[0xEC];
    std::uint32_t flags;
};
static_assert(offsetof(NiAVObject, flags) == 0xF4, "flags offset");

class SoundManager
{
public:
    void PlayNodeSound(NiNode* a_node, float a_volume, std::uint32_t a_flags);  // external
};

SoundManager* GetSoundManager();  // external

class NiNode : public NiAVObject
{
public:
    static bool PlayFlaggedNodeSound(NiNode* a_node);  // compared: 0x2e6250

    std::uint8_t  pad0F8[0x20];
    NiAVObject**  children;
    std::uint16_t childCapacity;
    std::uint16_t childCount;
};
static_assert(offsetof(NiNode, children) == 0x118, "children offset");
static_assert(offsetof(NiNode, childCount) == 0x122, "childCount offset");
