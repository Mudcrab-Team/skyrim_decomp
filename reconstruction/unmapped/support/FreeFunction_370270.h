// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; merged units of this project; sibling sources through them; the pinned image listing).
// Code origin: written from the pinned image listing; the constructor of the decal data and the random number helper are adapted, as named at the structure and in the .cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConsoleFunc::handler::AddDecal, DECAL_CREATION_DATA, origin, direction, surfaceNormal, objRef, avObj, clone, texSet, texSet2, width, height, depth, rotation, parallaxScale, shininess, angleThreshold, color, parallax, alphaTesting, alphaBlending, parallaxPasses: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR, TESObjectCELL, TESObjectWEAP, TESRace, Actor, TES, BGSImpactData, BGSImpactDataSet, BGSMaterialType, BGSTextureSet, BSGeometry, NiColor, Get3D2, GetImpactData, impactDataSet, race, bloodImpactMaterial, parentCell, formType, skinInstance, worldSpace: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// ObjectRefHandle370270, RandomGenerator370270, GetSingleton, GetRandomNumber, RandomFloat, AsActor, CreateRefHandle, AddDecal, GetEquippedWeapon, GetImpactDataByID, GetImpactDataSet, GetDecalTextureSet, GetSkinInstance, GetParentCell, GetCurrentCell, kFormActorCharacter, kBodyPartBits, kTwoPi, kDecalDepth, kDecalAngle, kSubtextureCount, g_zeroPoint331c458, g_identityMatrix20ced98, g_nullHandle219e55c, g_player3230778, g_defaultImpactDataSet31df608, g_tes32303b8, Slot00 to Slot6F, subtextureIndex, permanent, decalTextureSet, minWidth, maxWidth, handle, red, green, blue, a_*, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsscript/FreeFunction_372ec0.h"

class Actor;
class TESObjectCELL;
class TESObjectREFR;
struct BGSMaterialType;
struct BGSTextureSet;

// The number that stands for a reference.
struct ObjectRefHandle370270
{
    ObjectRefHandle370270() : handle(0) {}
    ObjectRefHandle370270(const ObjectRefHandle370270& a_other) : handle(a_other.handle) {}

    ObjectRefHandle370270& operator=(const ObjectRefHandle370270& a_other)
    {
        handle = a_other.handle;
        return *this;
    }

    std::uint32_t handle;  // 00
};

struct NiColor
{
    NiColor() {}
    NiColor(float a_red, float a_green, float a_blue) : red(a_red), green(a_green), blue(a_blue) {}

    float red;    // 00
    float green;  // 04
    float blue;   // 08
};

extern const NiPoint3              g_zeroPoint331c458;       // data at 0x331c458
extern const NiMatrix3             g_identityMatrix20ced98;  // data at 0x20ced98
extern const ObjectRefHandle370270 g_nullHandle219e55c;      // data at 0x219e55c

// DECAL_CREATION_DATA::DECAL_CREATION_DATA: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Adapted bodies: DECAL_CREATION_DATA::DECAL_CREATION_DATA from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_5_o2.cpp:717 (CC0-1.0), through the merged skyrim_shared/actors/Actor_6cd850.h

// Everything the game needs to know to place one decal.
struct DECAL_CREATION_DATA
{
    DECAL_CREATION_DATA()
    {
        origin = g_zeroPoint331c458;
        direction = g_zeroPoint331c458;
        surfaceNormal = g_zeroPoint331c458;
        objRef = g_nullHandle219e55c;
        clone = nullptr;
        texSet = nullptr;
        texSet2 = nullptr;
        unk48 = -1;
        width = 0.0f;
        height = 0.0f;
        depth = 0.0f;
        rotation = g_identityMatrix20ced98;
        subtextureIndex = 0;
        permanent = false;
        unkB6 = true;
        parallax = false;
        parentCell = nullptr;
        parallaxScale = 0.0f;
        alphaBlending = false;
        parallaxPasses = 0;
        unkBB = false;
        unkBC = false;
        unk90 = nullptr;
        alphaTesting = true;
        shininess = 4.0f;
        angleThreshold = 15.0f;
        unkA0 = 16.0f;
        color = NiColor(1.0f, 1.0f, 1.0f);
        unkBD = false;
        unkBE = false;
        unkB0 = 0;
        unkBF = false;
        unkC0 = 0;
    }

    NiPoint3              origin;           // 00
    NiPoint3              direction;        // 0C
    NiPoint3              surfaceNormal;    // 18
    ObjectRefHandle370270 objRef;           // 24
    NiPointer<NiAVObject> avObj;            // 28
    NiNode*               clone;            // 30
    BGSTextureSet*        texSet;           // 38
    BGSTextureSet*        texSet2;          // 40
    std::int32_t          unk48;            // 48
    float                 width;            // 4C
    float                 height;           // 50
    float                 depth;            // 54
    NiMatrix3             rotation;         // 58
    std::uint32_t         unk7C;            // 7C
    TESObjectCELL*        parentCell;       // 80
    float                 parallaxScale;    // 88
    std::uint32_t         unk8C;            // 8C
    void*                 unk90;            // 90
    float                 shininess;        // 98
    float                 angleThreshold;   // 9C
    float                 unkA0;            // A0
    NiColor               color;            // A4
    std::uint32_t         unkB0;            // B0
    std::uint8_t          subtextureIndex;  // B4
    bool                  permanent;        // B5
    bool                  unkB6;            // B6
    bool                  parallax;         // B7
    bool                  alphaTesting;     // B8
    bool                  alphaBlending;    // B9
    std::uint8_t          parallaxPasses;   // BA
    bool                  unkBB;            // BB
    bool                  unkBC;            // BC
    bool                  unkBD;            // BD
    bool                  unkBE;            // BE
    bool                  unkBF;            // BF
    std::uint32_t         unkC0;            // C0
};
static_assert(offsetof(DECAL_CREATION_DATA, parentCell) == 0x80, "DECAL_CREATION_DATA::parentCell offset");
static_assert(offsetof(DECAL_CREATION_DATA, unkC0) == 0xC0, "DECAL_CREATION_DATA::unkC0 offset");
static_assert(sizeof(DECAL_CREATION_DATA) == 0xC8, "DECAL_CREATION_DATA size");

class TESObjectCELL
{
public:
    void AddDecal(DECAL_CREATION_DATA& a_data, bool a_flag);  // callee at 0x2c3980
};

struct BGSImpactData
{
    BGSTextureSet* GetDecalTextureSet() const { return decalTextureSet; }

    std::uint8_t   unk00[0x60];      // 00
    BGSTextureSet* decalTextureSet;  // 60
    std::uint8_t   unk68[0x20];      // 68
    float          minWidth;         // 88
    float          maxWidth;         // 8C
};
static_assert(offsetof(BGSImpactData, decalTextureSet) == 0x60, "BGSImpactData::decalTextureSet offset");
static_assert(offsetof(BGSImpactData, minWidth) == 0x88, "BGSImpactData::minWidth offset");

class BGSImpactDataSet
{
public:
    BGSImpactData* GetImpactData(const BGSMaterialType* a_material);  // callee at 0x31e680
    BGSImpactData* GetImpactDataByID(std::uint32_t a_materialID);     // callee at 0x31e710
};

class TESObjectWEAP
{
public:
    BGSImpactDataSet* GetImpactDataSet() const { return impactDataSet; }
    BGSImpactData*    GetImpactDataByID(std::uint32_t a_materialID);  // callee at 0x28c020

    std::uint8_t      unk000[0x1F8];  // 000
    BGSImpactDataSet* impactDataSet;  // 1F8
};
static_assert(offsetof(TESObjectWEAP, impactDataSet) == 0x1F8, "TESObjectWEAP::impactDataSet offset");

struct TESRace
{
    std::uint8_t     unk000[0x2E8];        // 000
    BGSMaterialType* bloodImpactMaterial;  // 2E8
};
static_assert(offsetof(TESRace, bloodImpactMaterial) == 0x2E8, "TESRace::bloodImpactMaterial offset");

// A geometry of the scene; the skin is there only when bones move it.
class BSGeometry : public NiAVObject
{
public:
    NiObject* GetSkinInstance() const { return skinInstance; }

    std::uint8_t unk110[0x20];  // 110
    NiObject*    skinInstance;  // 130
};
static_assert(offsetof(BSGeometry, skinInstance) == 0x130, "BSGeometry::skinInstance offset");

class TESObjectREFR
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
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot4A();
    virtual void Slot4B();
    virtual void Slot4C();
    virtual void Slot4D();
    virtual void Slot4E();
    virtual void Slot4F();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void Slot5A();
    virtual void Slot5B();
    virtual void Slot5C();
    virtual void Slot5D();
    virtual void Slot5E();
    virtual void Slot5F();
    virtual void Slot60();
    virtual void Slot61();
    virtual void Slot62();
    virtual void Slot63();
    virtual void Slot64();
    virtual void Slot65();
    virtual void Slot66();
    virtual void Slot67();
    virtual void Slot68();
    virtual void Slot69();
    virtual void Slot6A();
    virtual void Slot6B();
    virtual void Slot6C();
    virtual void Slot6D();
    virtual void Slot6E();
    virtual void Slot6F();
    virtual NiAVObject* Get3D2();  // 70

    static constexpr std::uint8_t kFormActorCharacter = 0x3E;

    TESObjectCELL* GetParentCell() const { return parentCell; }

    // The reference as an actor, or null when it is something else.
    Actor* AsActor();

    ObjectRefHandle370270 CreateRefHandle();  // callee at 0x2f60c0

    std::uint8_t   unk08[0x12];  // 08
    std::uint8_t   formType;     // 1A
    std::uint8_t   unk1B[0x45];  // 1B
    TESObjectCELL* parentCell;   // 60
};
static_assert(offsetof(TESObjectREFR, formType) == 0x1A, "TESObjectREFR::formType offset");
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");

class Actor : public TESObjectREFR
{
public:
    TESObjectWEAP* GetEquippedWeapon(bool a_leftHand);  // callee at 0x6ca140

    std::uint8_t unk068[0x190];  // 068
    TESRace*     race;           // 1F8
};
static_assert(offsetof(Actor, race) == 0x1F8, "Actor::race offset");

inline Actor* TESObjectREFR::AsActor()
{
    return formType == kFormActorCharacter ? static_cast<Actor*>(this) : nullptr;
}

class TES
{
public:
    TESObjectCELL* GetCurrentCell();  // callee at 0x1a0180

    std::uint8_t unk000[0xC0];  // 000
    void*        worldSpace;    // 0C0
};
static_assert(offsetof(TES, worldSpace) == 0xC0, "TES::worldSpace offset");

class RandomGenerator370270
{
public:
    static RandomGenerator370270* GetSingleton();  // callee at 0x1ea850
};

std::uint32_t GetRandomNumber(RandomGenerator370270* a_generator, std::uint32_t a_limit);  // callee at 0xce44e0

void GetRotationZToVectorTranspose(const NiPoint3& a_normal, NiMatrix3& a_out);  // callee at 0xfddc20

extern Actor*            g_player3230778;                // data at 0x3230778
extern BGSImpactDataSet* g_defaultImpactDataSet31df608;  // data at 0x31df608
extern TES*              g_tes32303b8;                   // data at 0x32303b8

namespace ConsoleFunc
{
namespace handler
{
    bool AddDecal(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj,
                  Script* a_scriptObj, ScriptLocals* a_locals, double& a_result, std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x370270
}
}
