// Source exposure: mixed (community declarations; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/TESForm.h for TESForm.
// TESObjectLAND, TESObjectLAND::Function2b27e0, TESObjectLAND::~TESObjectLAND, TESObjectLAND::GetSaveParentCell, TESObjectLAND::Load, TESObjectLAND::CreateDuplicateForm, TESObjectLAND::SetAltered, TESObjectLAND::BelongsInGroup, TESObjectLAND::CreateGroupData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3, NiBound, NiBound::TestIntersect, NiAVObject, NiNode, worldBound, children, g_zeroPoint331c458: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// LoadedLandData, mesh, loadedData, data, IsLoaded, Callback, unk00, unk20, unk29, unk30, unkF4, a_bound, a_callback, a_userData, a_time, a_bound0, a_velocity0, a_bound1, a_velocity1: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "declarations/TESForm.h"

class TESObjectCELL;

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

class NiBound
{
public:
    NiBound() = default;

    NiBound(const NiBound& a_other)
    {
        m_kCenter.x = a_other.m_kCenter.x;
        m_kCenter.y = a_other.m_kCenter.y;
        m_kCenter.z = a_other.m_kCenter.z;
        m_fRadius = a_other.m_fRadius;
        m_uiRadius = a_other.m_uiRadius;
    }

    static bool TestIntersect(float a_time, const NiBound& a_bound0, const NiPoint3& a_velocity0, const NiBound& a_bound1,
        const NiPoint3& a_velocity1);  // callee at 0xefee60

    NiPoint3 m_kCenter;  // 00
    union
    {
        float         m_fRadius;   // 0C
        std::uint32_t m_uiRadius;  // 0C
    };
};
static_assert(sizeof(NiBound) == 0x10, "NiBound size");

extern const NiPoint3 g_zeroPoint331c458;  // data at 0x331c458

class NiAVObject
{
public:
    std::uint8_t unk00[0xE4];  // 00
    NiBound      worldBound;   // E4
};
static_assert(offsetof(NiAVObject, worldBound) == 0xE4, "NiAVObject::worldBound offset");

class NiNode : public NiAVObject
{
public:
    std::uint8_t unkF4[0x24];  // F4
    NiAVObject** children;     // 118
};
static_assert(offsetof(NiNode, children) == 0x118, "NiNode::children offset");

struct LoadedLandData
{
    NiNode* mesh[4];  // 00
};

class TESObjectLAND : public TESForm
{
public:
    using Callback = void (*)(NiAVObject*, void*);

    virtual ~TESObjectLAND();                                                                    // 00
    virtual TESObjectCELL* GetSaveParentCell();                                                  // 01
    virtual bool Load(TESFile* a_mod);                                                           // 06
    virtual TESForm* CreateDuplicateForm(bool a_createEditorID, void* a_arg2);                   // 09
    virtual void SetAltered(bool a_set);                                                         // 24
    virtual bool BelongsInGroup(FORM* a_form, bool a_allowParentGroups, bool a_currentOnly);     // 30
    virtual void CreateGroupData(FORM* a_form, FORM_GROUP* a_group);                             // 31

    bool IsLoaded() const { return (data & 0x8) != 0; }

    void Function2b27e0(const NiBound& a_bound, Callback a_callback, void* a_userData);  // compared: 0x2b27e0

    std::uint8_t    unk20[0x8];   // 20
    std::uint8_t    data;         // 28
    std::uint8_t    unk29[0x17];  // 29
    LoadedLandData* loadedData;   // 40
};
static_assert(offsetof(TESObjectLAND, data) == 0x28, "TESObjectLAND::data offset");
static_assert(offsetof(TESObjectLAND, loadedData) == 0x40, "TESObjectLAND::loadedData offset");
static_assert(sizeof(TESObjectLAND) == 0x48, "TESObjectLAND size");
