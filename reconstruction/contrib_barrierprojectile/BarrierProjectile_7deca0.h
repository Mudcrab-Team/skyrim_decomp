// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; the executable's run-time type information; CrashLogger PDB names; merged units of this project; the pinned image listing).
// Code origin: the constructor of NiCloningProcess follows a merged header, named below; the other declarations as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations in the included NiAVObject_150ed00.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: NiCloningProcess::NiCloningProcess from the merged gamebryo/nimain/NiCloningProcess_21ff50.h, which cites momusdigital/f4_decomp@ac7151ed for the scale (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401c0000_a_f4.cpp:512 (through that merged header)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401c1e60.cpp:62 resembles NiCloningProcess::NiCloningProcess (found by the origin check; nothing was adapted from it; CC0-1.0)
// RULE-EXCEPTION: R1, NiCloningProcess and partial views of TESObjectREFR, Projectile and BarrierProjectile; the merged header of the first brings a second NiPoint3 next to that of the scene objects, those of the others leave out the scene object or its loading.
// BarrierProjectile, Projectile, TESObjectREFR: STANDIN EXE_RTTI; partial views
// Load3D: CRASHLOGGER_PDB(59818@2026.10.24)
// width, CollisionData, collisionData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged BarrierProjectile_7deb30.h
// cloneMap, processMap, copyType, appendChar, unk68: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in that merged header
// kDefaultCopyType, kDefaultAppendChar: GUESS(low); as in that merged header
// data, parentCell, loadedData, extraList, refScale, modelState, preDestroyed, LOADED_REF_DATA, TESObjectCELL, RE::NiCloningProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// fMagicBarrierSpacing: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); also the setting's own name in the image
// operator delete, a_block, a_size: GUESS(low); as in the merged skyrim/ai/combat/CombatProjectileAimController_80c290.h
// unk*, Slot*, every other parameter: GUESS(low)
// BSHandleRefObject, BSTEventSink, BSTArray, BSTHashMap, ExtraDataList, IAnimationGraphManagerHolder, NiAVObject, NiNode, NiObject, NiPoint3, NiPointer, OBJ_REFR, Setting, TESForm: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/BSTArray_73c7e0.h"
#include "../bscore/BSTEventSink.h"
#include "../bscore/BSTHashMap_3d90a0.h"
#include "../bsmain/Setting_116fda0.h"
#include "../gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"
#include "../gamebryo/nimain/NiAVObject_150ed00.h"
#include "../skyrim_shared/extradata/ExtraDataList_2ff700.h"
#include "../skyrim_shared/forms/TESForm_2e1810.h"
#include "../skyrim_shared/refs/BSPointerHandle_194880.h"
#include "../skyrim_shared/refs/OBJ_REFR_2e1810.h"

class TESObjectCELL;
struct BSAnimationGraphEvent;
struct LOADED_REF_DATA;

// Takes back the memory of a node whose constructor fails.
void operator delete(void* a_block, std::size_t a_size) noexcept;  // callee at 0x15a743c

extern const std::uint32_t kDefaultCopyType;      // data at 0x331c600
extern const char          kDefaultAppendChar;    // data at 0x20cedf4
extern Setting             fMagicBarrierSpacing;  // data at 0x20ab958

// What one pass of copying scene objects remembers.
class NiCloningProcess
{
public:
    // Starts with empty tables and no change of scale.
    NiCloningProcess() : copyType(kDefaultCopyType), appendChar(kDefaultAppendChar)
    {
        unk68.x = unk68.y = unk68.z = 1.0f;
    }

    BSTHashMap<NiObject*, NiObject*> cloneMap;    // 00, the copy of each object
    BSTHashMap<NiObject*, bool>      processMap;  // 30, the objects that are done
    std::uint32_t                    copyType;    // 60
    char                             appendChar;  // 64
    NiPoint3                         unk68;       // 68
};
static_assert(offsetof(NiCloningProcess, copyType) == 0x60, "NiCloningProcess::copyType offset");
static_assert(sizeof(NiCloningProcess) == 0x78, "NiCloningProcess size");

// A placed object.
class TESObjectREFR : public TESForm, public BSHandleRefObject, public BSTEventSink<BSAnimationGraphEvent>, public IAnimationGraphManagerHolder
{
public:
    virtual void Slot3B(); virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E();
    virtual void Slot3F(); virtual void Slot40(); virtual void Slot41(); virtual void Slot42();
    virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46();
    virtual void Slot47(); virtual void Slot48(); virtual void Slot49(); virtual void Slot4A();
    virtual void Slot4B(); virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E();
    virtual void Slot4F(); virtual void Slot50(); virtual void Slot51(); virtual void Slot52();
    virtual void Slot53(); virtual void Slot54(); virtual void Slot55(); virtual void Slot56();
    virtual void Slot57(); virtual void Slot58(); virtual void Slot59(); virtual void Slot5A();
    virtual void Slot5B(); virtual void Slot5C(); virtual void Slot5D(); virtual void Slot5E();
    virtual void Slot5F(); virtual void Slot60(); virtual void Slot61(); virtual void Slot62();
    virtual void Slot63(); virtual void Slot64(); virtual void Slot65(); virtual void Slot66();
    virtual void Slot67(); virtual void Slot68(); virtual void Slot69();
    virtual NiAVObject* Load3D(bool a_backgroundLoading);  // 6A
    virtual void Slot6B(); virtual void Slot6C(); virtual void Slot6D(); virtual void Slot6E();
    virtual void Slot6F(); virtual void Slot70(); virtual void Slot71(); virtual void Slot72();
    virtual void Slot73(); virtual void Slot74(); virtual void Slot75(); virtual void Slot76();
    virtual void Slot77(); virtual void Slot78(); virtual void Slot79(); virtual void Slot7A();
    virtual void Slot7B(); virtual void Slot7C(); virtual void Slot7D(); virtual void Slot7E();
    virtual void Slot7F(); virtual void Slot80(); virtual void Slot81(); virtual void Slot82();
    virtual void Slot83(); virtual void Slot84(); virtual void Slot85(); virtual void Slot86();
    virtual void Slot87(); virtual void Slot88(); virtual void Slot89(); virtual void Slot8A();
    virtual void Slot8B(); virtual void Slot8C(); virtual void Slot8D(); virtual void Slot8E();
    virtual void Slot8F(); virtual void Slot90(); virtual void Slot91(); virtual void Slot92();
    virtual void Slot93(); virtual void Slot94(); virtual void Slot95(); virtual void Slot96();
    virtual void Slot97(); virtual void Slot98(); virtual void Slot99(); virtual void Slot9A();
    virtual void Slot9B(); virtual void Slot9C(); virtual void Slot9D(); virtual void Slot9E();
    virtual void Slot9F(); virtual void SlotA0(); virtual void SlotA1();

    OBJ_REFR         data;          // 40
    TESObjectCELL*   parentCell;    // 60
    LOADED_REF_DATA* loadedData;    // 68
    ExtraDataList    extraList;     // 70
    std::uint64_t    unk90;         // 90
    std::uint16_t    refScale;      // 98
    std::int8_t      modelState;    // 9A
    bool             preDestroyed;  // 9B
    std::uint32_t    unk9C;         // 9C
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// A projectile in the world. Partial view: its slots and members are left open.
class Projectile : public TESObjectREFR
{
public:
    std::uint64_t unk0A0[40];  // 0A0
};
static_assert(sizeof(Projectile) == 0x1E0, "Projectile size");

// A wall of magic that stays for a while.
class BarrierProjectile : public Projectile
{
public:
    struct CollisionData;

    NiAVObject* Load3D(bool abBackgroundLoading) override;  // 6A, compared: 0x7deca0

    float                   width;          // 1E0
    BSTArray<CollisionData> collisionData;  // 1E8
};
static_assert(offsetof(BarrierProjectile, width) == 0x1E0, "BarrierProjectile::width offset");
static_assert(offsetof(BarrierProjectile, collisionData) == 0x1E8, "BarrierProjectile::collisionData offset");
static_assert(sizeof(BarrierProjectile) == 0x200, "BarrierProjectile size");
