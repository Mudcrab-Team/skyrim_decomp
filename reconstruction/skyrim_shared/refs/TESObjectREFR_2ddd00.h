// Source exposure: mixed (the pinned image listing; community headers; sibling sources; names in merged units of this repository).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations in the included NiAVObject_150ed00.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: IsReverting from the cited sibling file (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403e0000_b_o2.cpp:851
// TESObjectREFR, TESBoundObject, ExtraDataList, BSExtraData, BaseExtraList, TESDataHandler, ShadowSceneNode, REFR_LIGHT, NiLight, ExtraDataType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, only what this function uses is declared
// TESObjectREFR::ClearData, TESObjectREFR::Get3D2, TESObjectREFR::data, TESObjectREFR::extraList, ExtraDataList::_extraData, ExtraDataList::_lock, BaseExtraList::data, BaseExtraList::presence, REFR_LIGHT::light: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataType::kModelSwap, ExtraDataType::kOcclusionShape, ExtraDataList::GetByType, ExtraDataList::Add, BGSSaveLoadGame: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::Clear, ExtraDataList::GetPersistentCell, ExtraDataList::SetPersistentCell, REFR_LOCK::IsLeveled, TESObjectREFR::RemoveLight, ExtraDataList::GetLevCreaOriginalBase, IsReverting: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESDataHandler::IsFormIDCreated: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataList::dtor_impl: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged skyrim_shared/extradata/ExtraDataList_156a90.h
// ExtraDataList::GetLightData, ExtraDataList::RemoveLight, ExtraDataList::Remove17fa30, ExtraDataList::Function156bc0, gFlags_tls_0x670, g_saveLoadGame3223e18, g_dataHandler219ded8, g_shadowSceneNode20d68b0: GUESS(low); the names merged units give these addresses
// TESObjectREFR::Function17fcd0, ShadowSceneNode::Function150cff0, kRevertingBit, Slot<number>, unk<offset>, a_*: GUESS(low)
// TESForm, BSHandleRefObject, OBJ_REFR, NiAVObject, BSReadWriteLock, BSWriteLockGuard, NiPointer: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSReadWriteLock.h"
#include "../../gamebryo/nimain/NiAVObject_150ed00.h"
#include "../../gamebryo/nimain/NiPointer_194880.h"
#include "../forms/TESForm_2e1810.h"
#include "BSPointerHandle_194880.h"
#include "OBJ_REFR_2e1810.h"

class BGSSaveLoadGame;
class TESObjectCELL;
struct PresenceBitfield;

// A form that can be placed in the world.
class TESBoundObject : public TESForm
{
};

class NiLight : public NiAVObject
{
};

// The light that a reference gives off.
struct REFR_LIGHT
{
    NiPointer<NiLight> light;  // 00
};

class ShadowSceneNode : public NiNode
{
public:
    void Function150cff0(NiLight* a_light);  // callee at 0x150cff0, drops a light from the scene
};

class TESDataHandler
{
public:
    bool IsFormIDCreated(FormID a_formID);  // callee at 0x1c3680
};

// The kinds of extra data that are used here.
enum class ExtraDataType
{
    kModelSwap = 0x58,
    kOcclusionShape = 0x6D
};

class BSExtraData;

// The extra data of one object and the kinds it has.
class BaseExtraList
{
public:
    virtual ~BaseExtraList();  // 00

    BSExtraData*      data;      // 08
    PresenceBitfield* presence;  // 10
};
static_assert(sizeof(BaseExtraList) == 0x18, "BaseExtraList size");

// The extra data of one object with its lock.
class ExtraDataList
{
public:
    BSExtraData*    GetByType(ExtraDataType a_type) const;                 // callee at 0x17e840
    BSExtraData*    Add(BSExtraData* a_extra);                             // callee at 0x17e0e0
    void            Remove17fa30(BSExtraData* a_extra, bool a_destroy);    // callee at 0x17fa30
    TESBoundObject* GetLevCreaOriginalBase();                              // callee at 0x169670
    REFR_LIGHT*     GetLightData();                                        // callee at 0x164450
    void            RemoveLight();                                         // callee at 0x16e7b0
    TESObjectCELL*  GetPersistentCell() const;                             // callee at 0x164e50
    void            SetPersistentCell(TESObjectCELL* a_cell);              // callee at 0x161ed0
    void            Function156bc0(bool a_destroy);                        // callee at 0x156bc0, leaves the kinds of data that belong to the placed object
    void            dtor_impl(bool a_destroy);                             // callee at 0x156a90

    // Empties the list under its lock.
    void Clear(bool a_defaults)
    {
        if (a_defaults) {
            const BSWriteLockGuard locker(_lock);
            Function156bc0(true);
        } else {
            const BSWriteLockGuard locker(_lock);
            dtor_impl(true);
        }
    }

    BaseExtraList   _extraData;  // 00
    BSReadWriteLock _lock;       // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

extern ShadowSceneNode* g_shadowSceneNode20d68b0;  // data at 0x20d68b0
extern TESDataHandler*  g_dataHandler219ded8;      // data at 0x219ded8
extern BGSSaveLoadGame* g_saveLoadGame3223e18;     // data at 0x3223e18

extern __declspec(thread) std::uint32_t gFlags_tls_0x670;  // flags of the running thread

constexpr std::uint32_t kRevertingBit = 2;

// Whether the thread is taking the game back to its state before a save is loaded.
inline bool IsReverting()
{
    return (gFlags_tls_0x670 >> kRevertingBit) & 1;
}

// A placed object.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    void ClearData() override;  // 05, compared: 0x2ddd00

    // add
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual void Slot4A();  // 4A
    virtual void Slot4B();  // 4B
    virtual void Slot4C();  // 4C
    virtual void Slot4D();  // 4D
    virtual void Slot4E();  // 4E
    virtual void Slot4F();  // 4F
    virtual void Slot50();  // 50
    virtual void Slot51();  // 51
    virtual void Slot52();  // 52
    virtual void Slot53();  // 53
    virtual void Slot54();  // 54
    virtual void Slot55();  // 55
    virtual void Slot56();  // 56
    virtual void Slot57();  // 57
    virtual void Slot58();  // 58
    virtual void Slot59();  // 59
    virtual void Slot5A();  // 5A
    virtual void Slot5B();  // 5B
    virtual void Slot5C();  // 5C
    virtual void Slot5D();  // 5D
    virtual void Slot5E();  // 5E
    virtual void Slot5F();  // 5F
    virtual void Slot60();  // 60
    virtual void Slot61();  // 61
    virtual void Slot62();  // 62
    virtual void Slot63();  // 63
    virtual void Slot64();  // 64
    virtual void Slot65();  // 65
    virtual void Slot66();  // 66
    virtual void Slot67();  // 67
    virtual void Slot68();  // 68
    virtual void Slot69();  // 69
    virtual void Slot6A();  // 6A
    virtual void Slot6B();  // 6B
    virtual void Slot6C();  // 6C
    virtual void Slot6D();  // 6D
    virtual void Slot6E();  // 6E
    virtual void Slot6F();  // 6F
    virtual NiAVObject* Get3D2() const;  // 70

    bool IsLeveled();                                     // callee at 0x301630
    void Function17fcd0(NiAVObject* a_object, bool a_queueTask);  // callee at 0x17fcd0, sets the 3D

    // Takes the reference's light out of the scene and forgets it.
    void RemoveLight()
    {
        if (REFR_LIGHT* const light = extraList.GetLightData()) {
            if (light->light) {
                g_shadowSceneNode20d68b0->Function150cff0(light->light.get());
                light->light = nullptr;
            }
            extraList.RemoveLight();
        }
    }

    std::uint64_t unk30[2];   // 30
    OBJ_REFR      data;       // 40
    std::uint64_t unk60[2];   // 60
    ExtraDataList extraList;  // 70
    std::uint64_t unk90[2];   // 90
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");
