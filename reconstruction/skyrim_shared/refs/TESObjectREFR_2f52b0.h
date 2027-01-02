// Source exposure: mixed (the pinned image listing; community headers; sibling sources; names in merged units of this repository).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations in the included NiObject_150ed00.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: IsBSValueNode from the cited sibling file (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140410000_0_f4.cpp:135
// NiExtraData, BGSAddonNodeSoundHandleExtra, BSValueNode: EXE_RTTI STANDIN
// BSSoundHandle, BGSAddonNode, BGSSoundDescriptorForm, TESDataHandler, BSAudioManager: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, only what this function uses is declared
// BSValueNode::value, NiExtraData::name, BSSoundHandle::soundID, BSSoundHandle::assumeSuccess, BSSoundHandle::state, BGSAddonNode::sound, BSAudioManager::GetSingleton, BSAudioManager::BuildSoundDataFromDescriptor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSoundHandle::Play, BSSoundHandle::Stop, BSSoundHandle::SetPosition, BSSoundHandle::SetObjectToFollow: CRASHLOGGER_PDB(59818@2026.10.24)
// TESDataHandler::GetAddonNode: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiAVObject, NiNode: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views with the extra data functions that the shared gamebryo/nimain/NiAVObject_150ed00.h leaves out
// NiAVObject::GetExtraData, NiAVObject::AddExtraData, NiAVObject::RemoveExtraData, NiAVObject::name, NiAVObject::world, NiAVObject::flags, NiNode::children, kHidden: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSoundHandle::Functioncc9dd0, BGSAddonNodeSoundHandleExtra::soundHandle, g_bsValueNodeRTTI3327880, g_addonSoundName31a5420, g_dataHandler219ded8, unk*, a_*, IsBSValueNode: GUESS(low)
// TESObjectREFR, NiObject, NiRTTI, NiPointer, NiTObjectArray, NiTransform: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "../../gamebryo/nimain/NiObject_150ed00.h"
#include "../../gamebryo/nimain/NiPointer_194880.h"
#include "../../gamebryo/nimain/NiTArray_150ed00.h"
#include "../../gamebryo/nimain/NiTransform_73c5c0.h"
#include "../forms/TESForm_2e1810.h"
#include "TESObjectREFR_2f5240.h"

// Refers to a playing sound.
class BSSoundHandle
{
public:
    bool Stop();                                        // callee at 0xcc96a0
    bool Functioncc9dd0();                              // callee at 0xcc9dd0, gives the sound back and empties the handle
    void SetObjectToFollow(NiAVObject* a_node);         // callee at 0xcc9bb0
    bool SetPosition(float a_x, float a_y, float a_z);  // callee at 0xcc99c0
    bool Play();                                        // callee at 0xcc95d0

    std::uint32_t soundID;        // 0
    bool          assumeSuccess;  // 4
    std::uint32_t state;          // 8
};
static_assert(sizeof(BSSoundHandle) == 0xC, "BSSoundHandle size");

class BSAudioManager
{
public:
    static BSAudioManager* GetSingleton();  // callee at 0xcca610

    bool BuildSoundDataFromDescriptor(BSSoundHandle& a_handle, std::uint32_t a_formID, std::uint32_t a_flags);  // callee at 0xccb0e0
};

// Named data that hangs on a scene object.
class NiExtraData : public NiObject
{
public:
    BSFixedString name;  // 10
};

// An object with a place in the scene. Partial view: its own virtual functions are left out.
class NiAVObject : public NiObject
{
public:
    enum Flag : std::uint32_t
    {
        kHidden = 1 << 0
    };

    // Tells whether the flag is set.
    bool HasFlag(Flag a_flag) const { return (flags & a_flag) != 0; }

    NiExtraData* GetExtraData(const BSFixedString& a_name) const;  // callee at 0xeeae90
    bool         AddExtraData(NiExtraData* a_extra);               // callee at 0xeead40
    bool         RemoveExtraData(const BSFixedString& a_name);     // callee at 0xeeaf80

    BSFixedString name;       // 010
    std::uint32_t unk18[25];  // 018
    NiTransform   world;      // 07C
    std::uint32_t unkB0[17];  // 0B0
    std::uint32_t flags;      // 0F4
    std::uint64_t unkF8[3];   // 0F8
};
static_assert(offsetof(NiAVObject, world) == 0x7C, "NiAVObject::world offset");
static_assert(offsetof(NiAVObject, flags) == 0xF4, "NiAVObject::flags offset");
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

// An object with children. Partial view: its own virtual functions are left out.
class NiNode : public NiAVObject
{
public:
    NiTObjectArray<NiPointer<NiAVObject>> children;  // 110
};
static_assert(sizeof(NiNode) == 0x128, "NiNode size");

// Holds the sound that an addon node plays.
class BGSAddonNodeSoundHandleExtra : public NiExtraData
{
public:
    BGSAddonNodeSoundHandleExtra();  // callee at 0x25be30

    static void* operator new(std::size_t a_size);  // callee at 0x10b9f0
    static void  operator delete(void* a_memory, std::size_t a_size);  // callee at 0x15a743c

    BSSoundHandle soundHandle;  // 18
};
static_assert(sizeof(BGSAddonNodeSoundHandleExtra) == 0x28, "BGSAddonNodeSoundHandleExtra size");

// The scene object of an addon; its value is the number of the addon.
class BSValueNode : public NiNode
{
public:
    std::uint32_t unk128;  // 128
    std::uint32_t value;   // 12C
};
static_assert(offsetof(BSValueNode, value) == 0x12C, "BSValueNode::value offset");

class BGSSoundDescriptorForm : public TESForm
{
};

// What an addon node shows and plays.
class BGSAddonNode : public TESForm
{
public:
    std::uint64_t           unk20[10];  // 20
    BGSSoundDescriptorForm* sound;      // 70
};
static_assert(offsetof(BGSAddonNode, sound) == 0x70, "BGSAddonNode::sound offset");

class TESDataHandler
{
public:
    BGSAddonNode* GetAddonNode(std::uint32_t a_index);  // callee at 0x1ba9d0
};

extern const NiRTTI         g_bsValueNodeRTTI3327880;  // data at 0x3327880
extern const BSFixedString* g_addonSoundName31a5420;   // data at 0x31a5420, the name of the extra data
extern TESDataHandler*      g_dataHandler219ded8;      // data at 0x219ded8

// Whether the object is an addon's node, going by its run-time type and the bases of that.
inline bool IsBSValueNode(const NiAVObject* a_object)
{
    for (const NiRTTI* rtti = a_object->GetRTTI(); rtti; rtti = rtti->baseRTTI) {
        if (rtti == &g_bsValueNodeRTTI3327880) {
            return true;
        }
    }
    return false;
}
