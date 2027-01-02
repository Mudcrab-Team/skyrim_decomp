// Source exposure: mixed (the public Fallout 4 and New Vegas sibling decompilations; community declarations; the executable's run-time type information; CrashLogger PDB names; merged units of this project; the pinned image listing).
// Code origin: BSAnimationUpdateData's constructor follows a merged header, named below; the other declarations as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations in the included NiAVObject_150ed00.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: BSAnimationUpdateData's constructor from the merged skyrim_shared/refs/TESObjectREFR_2fd930.h (MIT)
// RULE-EXCEPTION: R1, partial views of BSAnimationUpdateData, IAnimationGraphManagerHolder, BSSoundHandle, BGSProjectile, TESObjectREFR, Projectile, VATS and ShadowSceneNode; the merged headers that have them bring other classes for the same names, or leave out a member used here.
// FlameProjectile, Projectile, TESObjectREFR, BGSProjectile, IAnimationGraphManagerHolder, NiLight, ShadowSceneNode: STANDIN EXE_RTTI; partial views
// Update, Check3DLoaded, TestFlag, Update3D, GetStopMainSoundAfterImpact: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/interface/interfacemanager.cpp:9278 (VATS, names only)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fc0000_c_f2.cpp:330 (Projectile::Update)
// VATS::GetMode: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/combat/projectile_o2_variant_od_oy_noo2_variant.cpp:386 (Projectile::Update)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00580000_o2.cpp:21310 resembles Clamp (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424a0000_1_f2.cpp:68 resembles Clamp (found by the origin check; nothing was adapted from it; CC0-1.0)
// Get3D2, UpdateImpl, ProcessImpacts, data, parentCell, loadedData, extraList, refScale, modelState, preDestroyed, LOADED_REF_DATA, TESObjectCELL, ImpactData, impacts, shooter, desiredTarget, NiLight::fade, BGSProjectileData::muzzleFlashDuration, BGSProjectileData::fadeOutTime, RE::BSAnimationUpdateData, target, kFading: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// VATS, VATSCommand, BSSoundHandle, soundID, assumeSuccess, state, Stop, kMissile, kBeam, kArrow: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// deltaTime, unkFunctionPtr, refr, optionalEyePosition, updateFunctor, BSAnimationUpdateData::flags, UpdateAnimationGraphManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged TESObjectREFR_2fd930.h
// light, sndHandle, sndCountdown, range, livingTime, weaponDamage, transparency, Projectile::flags, Kill, GetGlobalTimeMultiplier, BSShaderUtil, SetMaterialAlpha: CRASHLOGGER_PDB(59818@2026.10.24); the members as in the merged Projectile_7e1e60.h, which takes the light for a BSLight
// FlameProjectile::expirationTimer, FlameProjectile::coneAngle: CRASHLOGGER_PDB(59818@2026.10.24)
// kPlayback, mode, g_vats31a5720, PlayerTimeScale8082d0, kTypeMask, flagsAndType, GetType, g_playerHandle3230774, g_shadowSceneNode20d68b0: GUESS(low); names of the merged units skyrim/ai/ActorAndProcess_7887b0.h, skyrim/ai/ActorUpdater_7839c0.h, BGSProjectile_266140.h and unmapped/support/FreeFunction_14ec060.h
// GetCurrentCommand, AttachObjectToList: GUESS(low); names of the merged skyrim_shared/actors/Actor_6cbee0.h and skyrim_shared/tempeffects/BSTempEffectSimpleDecal_4b1ec0.h
// firstProjectile, lastProjectile: GUESS(low); as in the merged contrib_missileprojectile/MissileProjectile_7f2ab0.h
// Function8081b0, VATSCommand::type, kUnk22, GetBaseProjectile, GetShooter, Functioncc9dd0, Clamp, ObjectRefHandle, ObjectRefHandlePtr, unk*, Slot*, every parameter, kIgnoreVATSTime, kSkipUpdate: GUESS(low)
// BSHandleRefObject, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, BSSimpleList, BSTEventSink, ExtraDataList, NiAVObject, NiPointer, OBJ_REFR, TESForm, TESBoundObject, TESFullName, TESModel, BGSPreloadable, BGSDestructibleObjectForm: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSSimpleList_183090.h"
#include "../../bscore/BSTEventSink.h"
#include "../../gamebryo/nimain/NiAVObject_150ed00.h"
#include "../extradata/ExtraDataList_2ff700.h"
#include "../forms/TESBoundObject_262530.h"
#include "BSPointerHandle_194880.h"
#include "OBJ_REFR_2e1810.h"

class IPostAnimationChannelUpdateFunctor;
class Projectile;
class TESObjectCELL;
struct BSAnimationGraphEvent;
struct ImpactData;
struct LOADED_REF_DATA;

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

extern const ObjectRefHandle g_playerHandle3230774;  // data at 0x3230774; the handle of the player

// What one step of the animation is told.
struct BSAnimationUpdateData
{
    explicit BSAnimationUpdateData(float a_deltaTime) :
        deltaTime(a_deltaTime),
        unkFunctionPtr(nullptr),
        refr(nullptr),
        optionalEyePosition(nullptr),
        updateFunctor(nullptr),
        flags(0),
        unk2A(true),
        unk2B(true),
        unk2C(true),
        unk2D(false),
        unk2E(true)
    {}

    float                               deltaTime;            // 00
    void (*unkFunctionPtr)();                                 // 08
    TESObjectREFR*                      refr;                 // 10
    NiPoint3*                           optionalEyePosition;  // 18
    IPostAnimationChannelUpdateFunctor* updateFunctor;        // 20
    std::uint16_t                       flags;                // 28
    bool                                unk2A;                // 2A
    bool                                unk2B;                // 2B
    bool                                unk2C;                // 2C
    bool                                unk2D;                // 2D
    bool                                unk2E;                // 2E
};
static_assert(offsetof(BSAnimationUpdateData, unk2E) == 0x2E, "BSAnimationUpdateData::unk2E offset");

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00

    bool UpdateAnimationGraphManager(const BSAnimationUpdateData& a_data);  // callee at 0x553fc0
};

// The form a projectile is an instance of. Partial view.
class BGSProjectile : public TESBoundObject, public TESFullName, public TESModel, public BGSPreloadable, public BGSDestructibleObjectForm
{
public:
    // The kind of the projectile takes seven bits of the first word, above the flags.
    enum Type : std::uint32_t
    {
        kMissile = 1 << 16,
        kBeam = 1 << 18,
        kArrow = 1 << 22,
        kTypeMask = 0x7F0000
    };

    std::uint32_t GetType() const { return flagsAndType & kTypeMask; }

    std::uint32_t flagsAndType;         // 80
    float         unk84[15];            // 84
    float         muzzleFlashDuration;  // C0
    float         fadeOutTime;          // C4
};
static_assert(offsetof(BGSProjectile, fadeOutTime) == 0xC4, "BGSProjectile::fadeOutTime offset");

// A light of the scene graph. Partial view: the colours and the radius are left out.
class NiLight : public NiAVObject
{
public:
    float unk110[9];  // 110
    float fade;       // 134
};
static_assert(offsetof(NiLight, fade) == 0x134, "NiLight::fade offset");

// A handle of a sound.
class BSSoundHandle
{
public:
    bool Stop();            // callee at 0xcc96a0
    bool Functioncc9dd0();  // callee at 0xcc9dd0

    std::uint32_t soundID;        // 00
    bool          assumeSuccess;  // 04
    std::uint32_t state;          // 08
};
static_assert(sizeof(BSSoundHandle) == 0xC, "BSSoundHandle size");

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
    virtual void Slot67(); virtual void Slot68(); virtual void Slot69(); virtual void Slot6A();
    virtual void Slot6B(); virtual void Slot6C(); virtual void Slot6D(); virtual void Slot6E();
    virtual void Slot6F();
    virtual NiAVObject* Get3D2() const;  // 70
    virtual void Slot71(); virtual void Slot72(); virtual void Slot73(); virtual void Slot74();
    virtual void Slot75(); virtual void Slot76(); virtual void Slot77(); virtual void Slot78();
    virtual void Slot79(); virtual void Slot7A(); virtual void Slot7B(); virtual void Slot7C();
    virtual void Slot7D(); virtual void Slot7E(); virtual void Slot7F(); virtual void Slot80();
    virtual void Slot81(); virtual void Slot82(); virtual void Slot83(); virtual void Slot84();
    virtual void Slot85(); virtual void Slot86(); virtual void Slot87(); virtual void Slot88();
    virtual void Slot89(); virtual void Slot8A(); virtual void Slot8B(); virtual void Slot8C();
    virtual void Slot8D(); virtual void Slot8E(); virtual void Slot8F(); virtual void Slot90();
    virtual void Slot91(); virtual void Slot92(); virtual void Slot93(); virtual void Slot94();
    virtual void Slot95(); virtual void Slot96(); virtual void Slot97(); virtual void Slot98();
    virtual void Slot99(); virtual void Slot9A(); virtual void Slot9B(); virtual void Slot9C();
    virtual void Slot9D(); virtual void Slot9E(); virtual void Slot9F(); virtual void SlotA0();
    virtual void SlotA1();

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

// Something that was fired.
class Projectile : public TESObjectREFR
{
public:
    // Bit numbers in the flags.
    enum Flag : std::uint32_t
    {
        kIgnoreVATSTime = 2,
        kFading = 5,
        kUnk22 = 22,
        kSkipUpdate = 25
    };

    virtual void SlotA2(); virtual void SlotA3(); virtual void SlotA4(); virtual void SlotA5();
    virtual void SlotA6(); virtual void SlotA7(); virtual void SlotA8(); virtual void SlotA9();
    virtual void SlotAA();
    virtual void UpdateImpl(float a_delta) = 0;  // AB
    virtual bool ProcessImpacts();  // AC
    virtual void Update3D();  // AD
    virtual void SlotAE(); virtual void SlotAF(); virtual void SlotB0();
    virtual bool GetStopMainSoundAfterImpact() const;  // B1
    virtual void SlotB2(); virtual void SlotB3(); virtual void SlotB4(); virtual void SlotB5();
    virtual void SlotB6(); virtual void SlotB7(); virtual void SlotB8(); virtual void SlotB9();
    virtual void SlotBA(); virtual void SlotBB(); virtual void SlotBC(); virtual void SlotBD();
    virtual void SlotBE(); virtual void SlotBF(); virtual void SlotC0(); virtual void SlotC1();

    void Update(float a_delta);  // compared: 0x7fa5d0
    bool Check3DLoaded();        // callee at 0x8030b0
    void Kill();                 // callee at 0x7f9d70

    bool            TestFlag(Flag a_flag) const { return ((flags >> a_flag) & 1) != 0; }
    ObjectRefHandle GetShooter() const { return shooter; }
    BGSProjectile*  GetBaseProjectile() const { return static_cast<BGSProjectile*>(data.objectReference); }

    BSSimpleList<ImpactData*> impacts;        // 0A0
    std::uint64_t             unk0B0[12];     // 0B0
    NiPointer<NiLight>        light;          // 110
    std::uint64_t             unk118[2];      // 118
    ObjectRefHandle           shooter;        // 128
    ObjectRefHandle           desiredTarget;  // 12C
    BSSoundHandle             sndHandle;      // 130
    BSSoundHandle             sndCountdown;   // 13C
    std::uint64_t             unk148[10];     // 148
    float                     range;          // 198
    float                     livingTime;     // 19C
    float                     weaponDamage;   // 1A0
    float                     transparency;   // 1A4
    std::uint32_t             unk1A8[11];     // 1A8
    std::uint32_t             flags;          // 1D4
    std::uint64_t             unk1D8;         // 1D8
};
static_assert(offsetof(Projectile, sndHandle) == 0x130, "Projectile::sndHandle offset");
static_assert(offsetof(Projectile, transparency) == 0x1A4, "Projectile::transparency offset");
static_assert(offsetof(Projectile, flags) == 0x1D4, "Projectile::flags offset");
static_assert(sizeof(Projectile) == 0x1E0, "Projectile size");

// A cone of flame; it takes its update from the projectile.
class FlameProjectile : public Projectile
{
public:
    float expirationTimer;  // 1E0
    float coneAngle;        // 1E4
};
static_assert(sizeof(FlameProjectile) == 0x1E8, "FlameProjectile size");

// An attack queued in the targeting mode. Partial view.
class VATSCommand
{
public:
    std::uint32_t type;  // 00
};

// The targeting mode, which also plays the kill camera.
class VATS
{
public:
    enum Mode : std::uint32_t
    {
        kPlayback = 4
    };

    Mode GetMode() const { return mode; }

    VATSCommand* GetCurrentCommand();                       // callee at 0x806d70
    float        PlayerTimeScale8082d0();                   // callee at 0x8082d0
    float        GetGlobalTimeMultiplier();                 // callee at 0x8083d0
    void         Function8081b0(Projectile* a_projectile);  // callee at 0x8081b0

    std::uint64_t  unk00[4];         // 00
    Mode           mode;             // 20
    std::uint32_t  unk24[9];         // 24
    Projectile*    firstProjectile;  // 48
    Projectile*    lastProjectile;   // 50
    std::uint64_t  unk58[8];         // 58
    TESObjectREFR* target;           // 98
};
static_assert(offsetof(VATS, target) == 0x98, "VATS::target offset");

extern VATS* g_vats31a5720;  // data at 0x31a5720

class ShadowSceneNode
{
public:
    void AttachObjectToList(NiAVObject* a_object, bool a_secondary);  // callee at 0x150e780
};

extern ShadowSceneNode* g_shadowSceneNode20d68b0;  // data at 0x20d68b0

namespace BSShaderUtil
{
    void SetMaterialAlpha(NiAVObject* a_object, float a_alpha, bool a_flag);  // callee at 0x1514840
}

// Keeps a value between two bounds.
inline float Clamp(float a_value, float a_low, float a_high)
{
    if (a_value > a_high) {
        a_value = a_high;
    }
    if (a_value < a_low) {
        a_value = a_low;
    }
    return a_value;
}
