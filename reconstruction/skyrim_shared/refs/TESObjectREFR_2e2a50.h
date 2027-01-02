// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names; sibling sources; names in merged units of this repository).
// Code origin: drafted from the pinned image listing; the helpers under Adapted bodies come from merged units; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations in the included NiAVObject_150ed00.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: NiTimeController::SetActive, NiControllerManager::DeactivateAll and TESObjectREFR::Get3D from the merged skyrim_shared/refs/TESObjectREFR_2e2f00.h, which cites the sibling file below (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403f0000_2_f2.cpp:288
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2.cpp:19104 resembles IsKindOf (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141db0000_6_o2.cpp:351 resembles IsKindOf (found by the origin check; nothing was adapted from it; CC0-1.0)
// TESObjectREFR, LOADED_REF_DATA, ExtraDataList, TESObjectCELL, TES, ShadowSceneNode, BSTEventSink, TESBoundObject, NiTimeController, NiControllerManager, NiControllerSequence, NiTPrimitiveSet: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, only what this function uses is declared. The merged TESObjectREFR_2e2f00.h has the controller classes without the search by name, so it cannot serve
// TESObjectREFR::Get3D2, TESObjectREFR::InitHavok, TESObjectREFR::data, TESObjectREFR::parentCell, TESObjectREFR::loadedData, TESObjectREFR::extraList, LOADED_REF_DATA::data3D, TESBoundObject::Clone3D, NiTimeController::flags, kActive, sequenceArray, activeSequences, _data, _capacity, _size, a_object: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiControllerSequence::name, beginKeyTime, state, offset, kInactive, Activate, Deactivate, a_easeOutTime, a_transition, a_easeInTime, a_partnerSequence: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiControllerManager::GetSequenceByName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); that 0x1da490 is this member is a guess, as in the merged bsscript/GameFunctions_35e190.h
// TESObjectREFR::sub_1401893D0, TESObjectCELL::AttachReference3D, ShadowSceneNode::AttachObject, DynamicCast: CRASHLOGGER_PDB(59818@2026.10.24)
// SetActive, DeactivateAll: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TES::IsCellLoaded: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged skyrim_shared/saveload/BGSSaveLoadGame_619cd0.h
// AnimGroup209a6c0, g_animGroups209a6c0, Function17fcd0, Function164eb0, g_rtti331dd58, g_tes32303b8, g_shadowSceneNode20d68b0, tlsOverrideRef_tls_0x5f8, tlsOverrideNode_tls_0x5f0: GUESS(low); the names merged units give these addresses
// kUnequipGroup: OBSERVED; the entry of the game's table that has this name, as in the merged TESObjectREFR_2e2f00.h
// TESObjectREFR::Query2fe440: GUESS(low); as in the merged skyrim_shared/refs/TESObjectREFR_2fd800.h
// TESObjectREFR::Function2e2a50, TESObjectREFR::NeedsNew3D, TESObjectREFR::GetTeleportData301090, NiTimeController::IsActive, kActiveBit, a_hasGraphs, a_isFurniture, a_animates, Functionfde7a0, IsKindOf, CastTo, kIdleGroup, kSpecialIdleGroup, a_priority, a_startOver, a_weight, a_deferred, a_includeBuffer, a_root, a_type, Slot<number>, unk<offset>: GUESS(low)
// TESForm, BSHandleRefObject, OBJ_REFR, IAnimationGraphManagerHolder, NiObject, NiRTTI, NiAVObject, NiUpdateData, NiPointer, NiTObjectArray, BSFixedString: from the included headers, labelled there
// BSExtraData, BaseExtraList, BaseExtraList::data, presence, PresenceBitfield, _extraData, _lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged skyrim_shared/extradata/ExtraDataList_2ff700.h, which leaves out the questions asked here
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "../../bscore/BSReadWriteLock.h"
#include "../../gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"
#include "../../gamebryo/nimain/NiAVObject_150ed00.h"
#include "../../gamebryo/nimain/NiPointer_194880.h"
#include "../forms/TESForm_2e1810.h"
#include "BSPointerHandle_194880.h"
#include "OBJ_REFR_2e1810.h"

class TESObjectREFR;

// One animation that objects share by name.
class NiControllerSequence : public NiObject
{
public:
    static constexpr std::uint32_t kInactive = 0;  // the value of state while the sequence does not play

    virtual bool Deactivate(float a_easeOutTime, bool a_transition);  // 25

    bool Activate(std::uint8_t a_priority, bool a_startOver, float a_weight, float a_easeInTime,
                  NiControllerSequence* a_partnerSequence, bool a_transition);  // callee at 0xf57d50

    BSFixedString name;          // 10
    std::uint64_t unk18[6];      // 18
    float         beginKeyTime;  // 48
    std::uint32_t unk4C[7];      // 4C
    std::uint32_t state;         // 68
    float         offset;        // 6C
};
static_assert(offsetof(NiControllerSequence, beginKeyTime) == 0x48, "NiControllerSequence::beginKeyTime offset");
static_assert(offsetof(NiControllerSequence, offset) == 0x6C, "NiControllerSequence::offset offset");

// What changes an object over time.
class NiTimeController : public NiObject
{
public:
    static constexpr std::uint16_t kActiveBit = 3;
    static constexpr std::uint16_t kActive = 1 << kActiveBit;

    // Switches the controller on or off.
    void SetActive(bool bActive)
    {
        if (bActive) {
            flags |= kActive;
        } else {
            flags &= ~kActive;
        }
    }

    // Tells whether the controller is switched on.
    bool IsActive() const { return ((flags >> kActiveBit) & 1) != 0; }

    std::uint16_t flags;      // 10
    std::uint16_t unk12[27];  // 12
};
static_assert(sizeof(NiTimeController) == 0x48, "NiTimeController size");

// A set of plain values.
template <class T>
class NiTPrimitiveSet
{
public:
    T*            _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t _size;      // 0C
};
static_assert(sizeof(NiTPrimitiveSet<void*>) == 0x10, "NiTPrimitiveSet size");

// The controller that plays the sequences of an object.
class NiControllerManager : public NiTimeController
{
public:
    NiControllerSequence* GetSequenceByName(const BSFixedString& a_name);  // callee at 0x1da490

    // Stops every sequence that plays now.
    void DeactivateAll(float fEaseOutTime)
    {
        for (std::uint32_t i = 0; i < activeSequences._size; ++i) {
            activeSequences._data[i]->Deactivate(fEaseOutTime, false);
        }
    }

    NiTObjectArray<NiPointer<NiControllerSequence>> sequenceArray;    // 48
    NiTPrimitiveSet<NiControllerSequence*>          activeSequences;  // 60
};
static_assert(offsetof(NiControllerManager, sequenceArray) == 0x48, "NiControllerManager::sequenceArray offset");
static_assert(offsetof(NiControllerManager, activeSequences) == 0x60, "NiControllerManager::activeSequences offset");

// One named animation group.
struct AnimGroup209a6c0
{
    const char*   name;      // 00
    std::uint64_t unk08[4];  // 08
};
static_assert(sizeof(AnimGroup209a6c0) == 0x28, "AnimGroup209a6c0 size");

extern const AnimGroup209a6c0 g_animGroups209a6c0[];  // data at 0x209a6c0

// The places of three groups in the table.
constexpr std::uint32_t kIdleGroup = 0;
constexpr std::uint32_t kSpecialIdleGroup = 2;
constexpr std::uint32_t kUnequipGroup = 25;

extern const NiRTTI g_rtti331dd58;  // data at 0x331dd58, the type of NiControllerManager

NiObject* DynamicCast(const NiRTTI* a_type, NiObject* a_object);  // callee at 0x2163f0

// Tells whether an object is of a type or of one derived from it.
inline bool IsKindOf(const NiRTTI* a_type, const NiObject* a_object)
{
    for (const NiRTTI* type = a_object->GetRTTI(); type; type = type->baseRTTI) {
        if (type == a_type) {
            return true;
        }
    }
    return false;
}

// The object as one of a type, or null when there is none or it is of another type.
template <class T>
inline T* CastTo(const NiRTTI* a_type, NiObject* a_object)
{
    return a_object ? (IsKindOf(a_type, a_object) ? static_cast<T*>(a_object) : nullptr) : nullptr;
}

// guess: tells whether something below the root asks for a fresh start as well.
bool Functionfde7a0(NiAVObject* a_root);  // callee at 0xfde7a0

class TESObjectCELL
{
public:
    void AttachReference3D(TESObjectREFR* a_ref, bool a_deferred);  // callee at 0x2d77d0
};

class TES
{
public:
    bool IsCellLoaded(TESObjectCELL* a_cell, bool a_includeBuffer);  // callee at 0x1a2200
};

class ShadowSceneNode
{
public:
    void AttachObject(NiAVObject* a_object);  // callee at 0x150cf20
};

extern TES*             g_tes32303b8;              // data at 0x32303b8
extern ShadowSceneNode* g_shadowSceneNode20d68b0;  // data at 0x20d68b0

// The reference whose 3D the running thread builds, and that 3D.
extern __declspec(thread) const TESObjectREFR* tlsOverrideRef_tls_0x5f8;
extern __declspec(thread) NiAVObject*          tlsOverrideNode_tls_0x5f0;

// A form that can be placed.
class TESBoundObject : public TESForm
{
public:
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
    virtual NiAVObject* Clone3D(TESObjectREFR* a_ref);  // 4A
};

// Receives the events of one kind.
template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();  // 00
};

// What a reference has while its cell is loaded.
struct LOADED_REF_DATA
{
    std::uint64_t unk00[13];  // 00
    NiAVObject*   data3D;     // 68
};
static_assert(offsetof(LOADED_REF_DATA, data3D) == 0x68, "LOADED_REF_DATA::data3D offset");

class BSExtraData;
struct PresenceBitfield;

// The extra data of one object and the kinds it has.
class BaseExtraList
{
public:
    virtual ~BaseExtraList();  // 00

    BSExtraData*      data;      // 08
    PresenceBitfield* presence;  // 10
};
static_assert(sizeof(BaseExtraList) == 0x18, "BaseExtraList size");

class ExtraDataList
{
public:
    const char* Function164eb0();  // callee at 0x164eb0, the name of the sequence the reference last played, or null

    BaseExtraList   _extraData;  // 00
    BSReadWriteLock _lock;       // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

// A placed object.
class TESObjectREFR :
    public TESForm,
    public BSHandleRefObject,
    public BSTEventSink<BSAnimationGraphEvent>,
    public IAnimationGraphManagerHolder
{
public:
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
    virtual void InitHavok();  // 66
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

    void Function2e2a50();                                                     // compared: 0x2e2a50
    void Query2fe440(bool& a_hasGraphs, bool& a_isFurniture, bool& a_animates);  // compared: 0x2fe440

    void Function17fcd0(NiAVObject* a_object, bool a_deferred);  // callee at 0x17fcd0
    void sub_1401893D0(NiControllerSequence* a_sequence);     // callee at 0x1d9d90
    void* GetTeleportData301090();                            // callee at 0x301090, null when the reference is no load door

    // The thread's own 3D while it builds this reference, else the loaded one.
    NiAVObject* Get3D() const
    {
        NiAVObject* object3D = nullptr;
        if (this == tlsOverrideRef_tls_0x5f8) {
            object3D = tlsOverrideNode_tls_0x5f0;
        } else if (loadedData) {
            object3D = loadedData->data3D;
        }
        return object3D;
    }

    bool NeedsNew3D(NiAVObject* a_root);

    OBJ_REFR         data;        // 40
    TESObjectCELL*   parentCell;  // 60
    LOADED_REF_DATA* loadedData;  // 68
    ExtraDataList    extraList;   // 70
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");

// Tells whether the 3D cannot be put back: the unequip sequence was played or still plays, or the callee says so.
inline bool TESObjectREFR::NeedsNew3D(NiAVObject* a_root)
{
    const char* const lastSequence = extraList.Function164eb0();
    if (lastSequence && _stricmp(lastSequence, g_animGroups209a6c0[kUnequipGroup].name) == 0) {
        return true;
    }
    if (a_root->controllers) {
        NiControllerManager* const manager = static_cast<NiControllerManager*>(DynamicCast(&g_rtti331dd58, a_root->controllers));
        if (manager) {
            const NiControllerSequence* const unequip = manager->GetSequenceByName(BSFixedString(g_animGroups209a6c0[kUnequipGroup].name));
            if (unequip && unequip->state != NiControllerSequence::kInactive) {
                return true;
            }
        }
    }
    return Functionfde7a0(a_root);
}
