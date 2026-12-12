// Source exposure: mixed (2013 map, CommonLibSSE-NG@b93280e, AddressLibraryDatabase@0379cb6, CrashLogger PDB 59818@2026.10.24, pinned image and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original partial declarations from the labelled sources and observed use.
// Adapted bodies: BSPointerHandle::get_smartptr, adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSPointerHandle.h:236, MIT; BSHandleRefObject::DecRefCount, adapted from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSHandleRefObject.cpp:12, MIT; NiPointer's destructor, adapted from NiPointer::~NiPointer and NiPointer::TryDetach in CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiSmartPointer.h, MIT. The same get_smartptr, DecRefCount and NiPointer destructor bodies also appear in powerof3/CommonLibSSE@654e55f include/RE/B/BSPointerHandle.h:257, src/RE/B/BSHandleRefObject.cpp:12 and include/RE/N/NiSmartPointer.h:75 (GPL-3.0). TESObjectREFR::GetBaseObject, treated as adapted from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/T/TESObjectREFR.cpp:154, MIT. The same TESObjectREFR::GetBaseObject body also appears in powerof3/CommonLibSSE@654e55f src/RE/T/TESObjectREFR.cpp:184 (GPL-3.0). No code was adapted from the fork.
// TESObjectREFR, TESBoundObject, OBJ_REFR, TESNPC, TESRace, Actor, PlayerCharacter, BGSKeyword, TESContainer, MagicTarget, InventoryChanges: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::GetMagicTarget, TESObjectREFR::GetBaseObject, TESObjectREFR::data, OBJ_REFR::objectReference, TESForm::formType, Actor::currentProcess, TESNPC::race, MagicTarget::~MagicTarget: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESNPC::IsFemale: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// TESObjectREFR::GetInventoryChanges: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission) OBSERVED; same binding at 0x22b2c0 as the shared FormType declaration. These calls do not supply a separate form type.
// TESObjectREFR::GetItemHealthPercent: SYMBOLS(tesv-2013-map)
// TESObjectREFR::GetContainer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorProcess: CRASHLOGGER_PDB(59818@2026.10.24)
// EffectSetting, MagicTarget::HasMagicEffect, a_effect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward declaration and member
// MagicTarget::Function5d19b0: GUESS(low); CrashLogger gives no name, and the spell parameter and float result are read from the call
// MagicTarget::sub_140552E80: CRASHLOGGER_PDB(59818@2026.10.24); also the spelling of the merged skyrim_shared/magic/MagicItem.h declaration; the 2013 map lists a MagicTarget::IsSpellTarget that this call may be
// MagicCaster, MagicCaster::currentSpell, TESObjectREFR::GetMagicCaster, Actor::selectedSpells, a_source: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial stand-ins
// MagicSystem::CastingSource, kLeftHand, kRightHand, kOther, kInstant: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPointer, NiPointer::get, NiPointer::_ptr, BSPointerHandle, BSPointerHandle::get_smartptr, BSPointerHandle::_handle, BSPointerHandleManagerInterface, a_handle, a_smartPointerOut: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPointerHandleManagerInterface::GetSmartPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) SYMBOLS(tesv-2013-map)
// NiPoint3, x, y, z, NiBound, center, radius, NiRefObject, DeleteThis, _refCount, BSHandleRefObject, DecRefCount, kRefCountMask, NiAVObject, worldBound, OBJ_REFR::angle, OBJ_REFR::location, TESObjectREFR::Get3D2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial stand-ins at NG's offsets
// NiRefObject::unk0C, NiAVObject::unk10, Actor::Function6a24c0, Actor::Function6a30c0: GUESS(low); CrashLogger names 0x6a24c0 only as an unnamed Character member
// Actor::GetCannibal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) SYMBOLS(tesv-2013-map)
// Actor::HasCastableSpell: CRASHLOGGER_PDB(59818@2026.10.24) SYMBOLS(tesv-2013-map); the merged skyrim_shared/actors/Actor_6d6d00.cpp defines this address as HasSelectedSpell
// MagicCaster::unk08: GUESS(low); an offset name for the bytes NG models as sounds, desiredTarget and pad24
// Actor::unk1E8: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG's offset name, here covering the bytes up to 0x204
// InventoryChanges::GetItemCountWithKeyword, InventoryChanges::GetWornApparelCountWithKeyword, MagicTarget::IsSpellTypeTarget: SYMBOLS(tesv-2013-map)
// g_fmt1836fc8, g_fmt1837018, g_fmt1837030, g_fmt1837080, TESObjectREFR::unk30, TESObjectREFR::unk60, TESNPC::unk30, TESBoundObject::unk20, Actor::unkB8, MagicTarget::unk08: GUESS(low)
// PlayerCharacter::singleton: STANDIN GUESS(low)
// TESObjectREFR::AsActor: GUESS(low); follows the existing tree's actor helper name.
// TESObjectREFR::unk70: GUESS(low); the bytes NG models as extraList and unk88
// ActorCharacter, NPC: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ConditionFormType: GUESS(low); stand-in holder for NG FormType::ActorCharacter and FormType::NPC, missing from the shared TESForm.h.
// Actor::GetDetectionCalculatedValue: CRASHLOGGER_PDB(59818@2026.10.24) GUESS(low); CrashLogger provides the method name on Character. The Actor owner is inferred from this caller. The defining unit calls it Actor::Function6a2520.
// Unk_3B, Unk_3C, Unk_3D, Unk_3E, Unk_3F, Unk_40, Unk_41, Unk_42, Unk_43, Unk_44, Unk_45, Unk_46, Unk_47, Unk_48, Unk_49, Unk_4A, Unk_4B, Unk_4C, Unk_4D, Unk_4E, Unk_4F, Unk_50, Unk_51, Unk_52, Unk_53, Unk_54, Unk_55, Unk_56, Unk_57, Unk_58, Unk_59, Unk_5A, Unk_5B, Unk_5C: OBSERVED; slot indices with existing tree placeholder spelling.
// MagicSystem, MagicSystem::SpellType, MagicSystem::SpellType::kDisease: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Sky: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Sky::GetSingleton, Sky::currentWeather, Sky::lastWeather, Sky::currentWeatherPct, kPleasant, kCloudy, kRainy, kSnow: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Sky::unk00, Sky::unk58: GUESS(low)
// TESObjectREFR::GetReferenceName: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// TESObjectREFR::GetDisplayFullName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::CanFly: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::IsOverEncumbered, Actor::GetWarmthRating, Actor::IsHostileToActor: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::GetShouldHelp, Actor::GetShouldAttackActor: SYMBOLS(tesv-2013-map)
// PlayerCharacter::Function75dc60, PlayerCharacter::Function75dc70: GUESS(low); the caller supplies the player singleton. The tree also has static leaf views. CrashLogger does not name these owners.
// g_float1839e5c, g_float1839e58, kPrecipitationTolerance: GUESS(low)
// Actor::IsInCombat, Actor::HasBeenAttacked, Actor::combatController, Actor::boolFlags, CombatController: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::unk100, Actor::unk168, Actor::BOOL_FLAGS::unk00, Actor::BOOL_FLAGS::unk05, Actor::BOOL_FLAGS::unk06, g_double1829418: GUESS(low)
// Unk_5E, Unk_5F, Unk_60, Unk_61, Unk_62, Unk_63, Unk_64, Unk_65, Unk_66, Unk_67, Unk_68, Unk_69, Unk_6A, Unk_6B, Unk_6C, Unk_6D, Unk_6E, Unk_6F, Unk_71, Unk_72, Unk_73, Unk_74, Unk_75, Unk_76, Unk_77, Unk_78, Unk_79, Unk_7A, Unk_7B, Unk_7C, Unk_7D, Unk_7E, Unk_7F, Unk_80, Unk_81, Unk_82, Unk_83, Unk_84, Unk_85, Unk_86, Unk_87, Unk_88, Unk_89, Unk_8A, Unk_8B, Unk_8C, Unk_8D, Unk_8E, Unk_8F, Unk_90, Unk_91, Unk_92, Unk_93, Unk_94, Unk_95, Unk_96, Unk_97, Unk_98, Unk_99, Unk_9A, Unk_9B, Unk_9C, Unk_9D, Unk_9E, Unk_9F, Unk_A0, Unk_A1, Unk_A2, Unk_A3, Unk_A4, Unk_A5, Unk_A6, Unk_A7, Unk_A8, Unk_A9, Unk_AA, Unk_AB, Unk_AC, Unk_AD, Unk_AE, Unk_AF, Unk_B0, Unk_B1, Unk_B2, Unk_B3, Unk_B4, Unk_B5, Unk_B6, Unk_B7, Unk_B8, Unk_B9, Unk_BA, Unk_BB, Unk_BC, Unk_BD, Unk_BE, Unk_BF, Unk_C0, Unk_C1, Unk_C2, Unk_C3, Unk_C4, Unk_C5, Unk_C6, Unk_C7, Unk_C8, Unk_C9, Unk_CA, Unk_CB, Unk_CC, Unk_CD, Unk_CE, Unk_CF, Unk_D0, Unk_D1, Unk_D2, Unk_D3, Unk_D4, Unk_D5, Unk_D6, Unk_D7, Unk_D8, Unk_D9, Unk_DA, Unk_DB, Unk_DC, Unk_DD, Unk_DE, Unk_DF, Unk_E0, Unk_E1, Unk_E2, Unk_E4, Unk_E5, Unk_E6, Unk_E7, Unk_E8, Unk_E9, Unk_EA, Unk_EB, Unk_EC, Unk_ED, Unk_EE, Unk_EF, Unk_F0, Unk_F1, Unk_F2, Unk_F3, Unk_F4: OBSERVED; slot indices with existing tree placeholder spelling.
// g_fmt1839e20: GUESS(low)
// PrecipitationFade, a_arg1, a_arg2: GUESS(low)
// Actor::BOOL_FLAGS: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a bit-field view of the existing flag word.
// Actor::QNoBleedoutRecovery: SYMBOLS(tesv-2013-map)
// TESClass: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward declaration.
// TESNPC::unk160: GUESS(low)
// TESNPC::npcClass: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectWEAP, TESObjectWEAP::Data, TESObjectWEAP::RangedData, TESObjectWEAP::weaponData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectWEAP::Data::rangedData, speed, reach, minRange, maxRange, animationAttackMult, unk1C, staggerValue, hitBehavior, skill, resistance, flags2, baseVATSToHitChance, attackAnimation, embeddedWeaponAV, animationType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); weaponData at 0x168 as in NG
// TESObjectWEAP::unk30: GUESS(low)
// TESObjectWEAP::Data::skill and animationType are signed here; NG stores them unsigned. The target reads both as signed values, as TESObjectWEAP_28c410.h notes for animationType.
// TESFaction: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward declaration.
// Unk_F6, Unk_F7, Unk_F8: OBSERVED
// Actor::IsInFaction: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::Function69d3c0: GUESS(low); existing tree spelling. CrashLogger gives the Character owner.
// Actor::Function675560: GUESS(low); existing tree spelling.
// kWeapon: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function320140: GUESS(low); existing list search spelling.
// Actor::Function679b50: CRASHLOGGER_PDB(59818@2026.10.24) GUESS(low); existing tree placeholder on Actor. CrashLogger gives the Character owner.
// Actor::GetWalkSpeed: SYMBOLS(tesv-2013-map); existing defining unit uses this name for the nonvirtual cached query.
// TESPackage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward declaration.
// Actor::Function6a15c0: GUESS(low); existing tree spelling.
// REFR_LOCK: CRASHLOGGER_PDB(59818@2026.10.24); forward declaration.
// TESObjectREFR::GetLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InventoryChanges::FindEntry234260: GUESS(low); existing tree spelling.
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include "../../../../reconstruction/skyrim_shared/forms/TESForm.h"
#include "Script.h"

class TESPackage;
struct REFR_LOCK;
class TESContainer;
class TESRace;
class TESClass;

class TESFaction;
class BGSKeyword;
class MagicTarget;
class EffectSetting;
class CombatController;

class ActorProcess;

namespace ConditionFormType
{
    constexpr auto ActorCharacter = static_cast<FormType>(0x3E);
    constexpr auto NPC = static_cast<FormType>(0x2B);
}

class TESBoundObject : public TESForm
{
public:
    std::uint8_t unk20[16];
};

class TESNPC : public TESBoundObject
{
public:
    std::int32_t IsFemale();

    std::uint8_t unk30[296];
    TESRace* race;
    std::uint8_t unk160[0x60];
    TESClass* npcClass;
};

class TESObjectWEAP : public TESBoundObject
{
public:
    struct RangedData;

    struct Data
    {
        RangedData* rangedData;
        float speed;
        float reach;
        float minRange;
        float maxRange;
        float animationAttackMult;
        float unk1C;
        float staggerValue;
        std::uint32_t hitBehavior;
        std::int32_t skill;
        std::uint32_t resistance;
        std::uint16_t flags2;
        std::uint8_t baseVATSToHitChance;
        std::uint8_t attackAnimation;
        std::uint8_t embeddedWeaponAV;
        std::int8_t animationType;
    };

    std::uint8_t unk30[0x138];
    Data weaponData;
};
static_assert(offsetof(TESNPC, npcClass) == 0x1c0, "TESNPC::npcClass offset");
static_assert(offsetof(TESObjectWEAP, weaponData) == 0x168, "TESObjectWEAP::weaponData offset");
static_assert(offsetof(TESObjectWEAP::Data, skill) == 0x28 && offsetof(TESObjectWEAP::Data, animationType) == 0x35, "TESObjectWEAP::Data offsets");

class InventoryChanges
{
public:
    void* FindEntry234260(TESBoundObject*, void*, void*);
    std::uint32_t GetItemCountWithKeyword(const BGSKeyword*) const;
    std::uint32_t GetWornApparelCountWithKeyword(const BGSKeyword*) const;
};

namespace MagicSystem
{
    enum class SpellType
    {
        kDisease = 1
    };

    enum class CastingSource : std::int32_t
    {
        kLeftHand = 0,
        kRightHand = 1,
        kOther = 2,
        kInstant = 3
    };

}

class MagicCaster
{
public:
    virtual ~MagicCaster();

    std::uint8_t unk08[0x20];
    MagicItem* currentSpell;
};

struct NiPoint3
{
    float x;
    float y;
    float z;
};

struct NiBound
{
    NiPoint3 center;
    float radius;
};

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    std::uint32_t _refCount;
    std::uint32_t unk0C;
};

class BSHandleRefObject : public NiRefObject
{
public:
    static constexpr std::uint32_t kRefCountMask = 0x3FF;

    void DecRefCount()
    {
        // The count is decremented atomically, as NG's atomic_ref decrement does.
        if ((_InterlockedDecrement(reinterpret_cast<long*>(&_refCount)) & kRefCountMask) == 0)
        {
            DeleteThis();
        }
    }
};

class NiAVObject : public NiRefObject
{
public:
    std::uint8_t unk10[0xD4];
    NiBound worldBound;
};

static_assert(offsetof(NiAVObject, worldBound) == 0xE4, "NiAVObject::worldBound offset");

template <class T>
class NiPointer
{
public:
    NiPointer() = default;

    ~NiPointer()
    {
        if (_ptr)
        {
            _ptr->DecRefCount();
            _ptr = nullptr;
        }
    }

    T* get() const { return _ptr; }

    T* _ptr = nullptr;
};

struct OBJ_REFR
{
    TESBoundObject* objectReference;
    NiPoint3 angle;
    NiPoint3 location;
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    // Keep the virtual entries before GetMagicTarget in order.
    virtual void Unk_3B();
    virtual void Unk_3C();
    virtual void Unk_3D();
    virtual void Unk_3E();
    virtual void Unk_3F();
    virtual void Unk_40();
    virtual void Unk_41();
    virtual void Unk_42();
    virtual void Unk_43();
    virtual void Unk_44();
    virtual void Unk_45();
    virtual void Unk_46();
    virtual void Unk_47();
    virtual void Unk_48();
    virtual void Unk_49();
    virtual void Unk_4A();
    virtual void Unk_4B();
    virtual void Unk_4C();
    virtual void Unk_4D();
    virtual void Unk_4E();
    virtual void Unk_4F();
    virtual void Unk_50();
    virtual void Unk_51();
    virtual void Unk_52();
    virtual void Unk_53();
    virtual void Unk_54();
    virtual void Unk_55();
    virtual void Unk_56();
    virtual void Unk_57();
    virtual void Unk_58();
    virtual void Unk_59();
    virtual void Unk_5A();
    virtual void Unk_5B();
    virtual MagicCaster* GetMagicCaster(MagicSystem::CastingSource a_source);
    virtual MagicTarget* GetMagicTarget();
    virtual void Unk_5E();
    virtual void Unk_5F();
    virtual void Unk_60();
    virtual void Unk_61();
    virtual void Unk_62();
    virtual void Unk_63();
    virtual void Unk_64();
    virtual void Unk_65();
    virtual void Unk_66();
    virtual void Unk_67();
    virtual void Unk_68();
    virtual void Unk_69();
    virtual void Unk_6A();
    virtual void Unk_6B();
    virtual void Unk_6C();
    virtual void Unk_6D();
    virtual void Unk_6E();
    virtual void Unk_6F();
    virtual NiAVObject* Get3D2() const;

    Actor* AsActor();

    TESBoundObject* GetBaseObject() const
    {
        return data.objectReference;
    }

    const char* GetReferenceName() const;
    const char* GetDisplayFullName();
    REFR_LOCK* GetLock() const;
    TESContainer* GetContainer() const;
    float GetItemHealthPercent() const;
    InventoryChanges* GetInventoryChanges() const;

    std::uint8_t unk30[0x10];
    OBJ_REFR data;
    std::uint8_t unk60[0x10];
    std::uint8_t unk70[0x30];
};

template <class T>
class BSPointerHandle;

template <class T>
class BSPointerHandleManagerInterface
{
public:
    static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_smartPointerOut);
};

template <class T>
class BSPointerHandle
{
public:
    bool get_smartptr(NiPointer<T>& a_smartPointerOut) const
    {
        return BSPointerHandleManagerInterface<T>::GetSmartPointer(*this, a_smartPointerOut);
    }

    std::uint32_t _handle;
};

class MagicTarget
{
public:
    virtual ~MagicTarget();
    bool IsSpellTypeTarget(MagicSystem::SpellType);
    bool HasMagicEffect(EffectSetting* a_effect);
    bool sub_140552E80(void*);
    float Function5d19b0(void*);

    std::uint8_t unk08[16];
};

class Actor : public TESObjectREFR, public MagicTarget
{
public:
    // Keep the intervening primary slots before IsInCombat and HasBeenAttacked.
    virtual void Unk_71();
    virtual void Unk_72();
    virtual void Unk_73();
    virtual void Unk_74();
    virtual void Unk_75();
    virtual void Unk_76();
    virtual void Unk_77();
    virtual void Unk_78();
    virtual void Unk_79();
    virtual void Unk_7A();
    virtual void Unk_7B();
    virtual void Unk_7C();
    virtual void Unk_7D();
    virtual void Unk_7E();
    virtual void Unk_7F();
    virtual void Unk_80();
    virtual void Unk_81();
    virtual void Unk_82();
    virtual void Unk_83();
    virtual void Unk_84();
    virtual void Unk_85();
    virtual void Unk_86();
    virtual void Unk_87();
    virtual void Unk_88();
    virtual void Unk_89();
    virtual void Unk_8A();
    virtual void Unk_8B();
    virtual void Unk_8C();
    virtual void Unk_8D();
    virtual void Unk_8E();
    virtual void Unk_8F();
    virtual void Unk_90();
    virtual void Unk_91();
    virtual void Unk_92();
    virtual void Unk_93();
    virtual void Unk_94();
    virtual void Unk_95();
    virtual void Unk_96();
    virtual void Unk_97();
    virtual void Unk_98();
    virtual void Unk_99();
    virtual void Unk_9A();
    virtual void Unk_9B();
    virtual void Unk_9C();
    virtual void Unk_9D();
    virtual void Unk_9E();
    virtual void Unk_9F();
    virtual void Unk_A0();
    virtual void Unk_A1();
    virtual void Unk_A2();
    virtual void Unk_A3();
    virtual void Unk_A4();
    virtual void Unk_A5();
    virtual void Unk_A6();
    virtual void Unk_A7();
    virtual void Unk_A8();
    virtual void Unk_A9();
    virtual void Unk_AA();
    virtual void Unk_AB();
    virtual void Unk_AC();
    virtual void Unk_AD();
    virtual void Unk_AE();
    virtual void Unk_AF();
    virtual void Unk_B0();
    virtual void Unk_B1();
    virtual void Unk_B2();
    virtual void Unk_B3();
    virtual void Unk_B4();
    virtual void Unk_B5();
    virtual void Unk_B6();
    virtual void Unk_B7();
    virtual void Unk_B8();
    virtual void Unk_B9();
    virtual void Unk_BA();
    virtual void Unk_BB();
    virtual bool GetCannibal();
    virtual void Unk_BD();
    virtual void Unk_BE();
    virtual void Unk_BF();
    virtual void Unk_C0();
    virtual void Unk_C1();
    virtual void Unk_C2();
    virtual void Unk_C3();
    virtual void Unk_C4();
    virtual void Unk_C5();
    virtual void Unk_C6();
    virtual void Unk_C7();
    virtual void Unk_C8();
    virtual void Unk_C9();
    virtual void Unk_CA();
    virtual void Unk_CB();
    virtual void Unk_CC();
    virtual void Unk_CD();
    virtual void Unk_CE();
    virtual void Unk_CF();
    virtual void Unk_D0();
    virtual void Unk_D1();
    virtual void Unk_D2();
    virtual void Unk_D3();
    virtual void Unk_D4();
    virtual void Unk_D5();
    virtual void Unk_D6();
    virtual void Unk_D7();
    virtual void Unk_D8();
    virtual void Unk_D9();
    virtual void Unk_DA();
    virtual void Unk_DB();
    virtual void Unk_DC();
    virtual void Unk_DD();
    virtual void Unk_DE();
    virtual void Unk_DF();
    virtual void Unk_E0();
    virtual void Unk_E1();
    virtual void Unk_E2();
    virtual bool IsInCombat() const;
    virtual void Unk_E4();
    virtual void Unk_E5();
    virtual void Unk_E6();
    virtual void Unk_E7();
    virtual void Unk_E8();
    virtual void Unk_E9();
    virtual void Unk_EA();
    virtual void Unk_EB();
    virtual void Unk_EC();
    virtual void Unk_ED();
    virtual void Unk_EE();
    virtual void Unk_EF();
    virtual void Unk_F0();
    virtual void Unk_F1();
    virtual void Unk_F2();
    virtual void Unk_F3();
    virtual void Unk_F4();
    virtual bool HasBeenAttacked() const;
    virtual void Unk_F6();
    virtual void Unk_F7();
    virtual void Unk_F8();
    virtual bool IsInFaction(const TESFaction*) const;

    bool HasCastableSpell(MagicSystem::CastingSource a_source);
    std::int32_t Function6a24c0(const Actor*, std::int32_t) const;
    NiPoint3 Function6a30c0(std::int32_t) const;
    float Function679b50();
    float GetWalkSpeed() const;

    TESPackage* Function6a15c0() const;

    bool CanFly();
    bool Function675560() const;
    std::int32_t Function69d3c0(TESFaction*, bool);
    bool IsOverEncumbered();
    float GetWarmthRating();
    bool IsHostileToActor(Actor*);
    bool GetShouldHelp(Actor*);
    bool GetShouldAttackActor(Actor*, std::uint8_t);
    std::int32_t GetDetectionCalculatedValue(void*, int);

    std::uint8_t unkB8[64];
    ActorProcess* currentProcess;
    std::uint8_t unk100[0x60];
    CombatController* combatController;
    std::uint8_t unk168[0x60];
    MagicItem* selectedSpells[4];
    std::uint8_t unk1E8[0x1C];
    struct BOOL_FLAGS
    {
        std::uint32_t unk00 : 5;
        std::uint32_t unk05 : 1;
        std::uint32_t unk06 : 26;
    };

    bool QNoBleedoutRecovery() const
    {
        return boolFlags.unk05 != 0;
    }

    BOOL_FLAGS boolFlags;
};

static_assert(offsetof(Actor, selectedSpells) == 0x1C8, "Actor::selectedSpells offset");

inline Actor* TESObjectREFR::AsActor()
{
    return formType == ConditionFormType::ActorCharacter ? static_cast<Actor*>(this) : nullptr;
}

class PlayerCharacter : public Actor
{
public:
    bool Function75dc60();
    bool Function75dc70();
    static PlayerCharacter* singleton;
};

extern const char g_fmt1836fc8[];
extern const char g_fmt1837018[];
extern const char g_fmt1837030[];
extern const char g_fmt1837080[];

class TESWeather;

class Sky
{
public:
    static Sky* GetSingleton();

    std::uint8_t unk00[0x48];
    TESWeather* currentWeather;
    TESWeather* lastWeather;
    std::uint8_t unk58[0x160];
    float currentWeatherPct;
};

enum : std::uint8_t
{
    kPleasant = 1 << 0,
    kCloudy = 1 << 1,
    kRainy = 1 << 2,
    kSnow = 1 << 3
};

extern const float g_float1839e5c;
extern const float g_float1839e58;
constexpr float kPrecipitationTolerance = 0.001f;

extern const double g_double1829418;

std::int32_t Function320140(void*, const TESForm*);

constexpr auto kWeapon = static_cast<FormType>(0x29);

extern const char g_fmt1839e20[];

// The weather fade settings store unsigned fractions in a byte.
inline float PrecipitationFade(std::int8_t a_arg1, float a_arg2)
{
    return static_cast<std::uint8_t>(a_arg1) * a_arg2;
}
