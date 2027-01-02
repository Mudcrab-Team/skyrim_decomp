// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; the executable's run-time type information; CrashLogger PDB names; merged units of this project; the pinned image listing).
// Code origin: GetNewSystemGroup and Reflect are adapted from the sources named below; the other declarations as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations in the included NiAVObject_150ed00.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: Reflect from momusdigital/f4_decomp@ac7151ed (CC0-1.0), where it stands inside ProcessBounce; bhkCollisionFilter::GetNewSystemGroup from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/bhkCollisionFilter.h (MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140fc4110.cpp:696 (VATS, names only)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fc0000_4_f2_mnipoint3copy-nipoint3ops-nipoint3.cpp:226 (MissileProjectile::ProcessBounce)
// Community source: powerof3/CommonLibSSE@654e55f src/RE/N/NiPoint3.cpp:139 resembles operator+ (found by the origin check; nothing was adapted from it; GPL-3.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:14738 resembles operator+ (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140580000_f_f2_mnipoint3.cpp:110 resembles operator+ (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140640000_5_f5_mnipoint2.cpp:439 resembles operator*= (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nicollision/nicapsulebv.cpp:137 resembles operator* (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/particleshaderproperty.cpp:527 resembles operator* (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140580000_f_f2_mnipoint3.cpp:120 resembles operator* (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141be0000_5_f2.cpp:101 resembles operator* (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesimagespacemodifier.cpp:712 resembles operator* (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00ac0000_o2.cpp:2407 resembles operator* (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bc0000_5_o2.cpp:455 resembles operator* (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/imagespacemanager.cpp:2068 resembles Dot (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespacemanager.cpp:2398 resembles Dot (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408c0000_b_f2_mnipoint3.cpp:21 resembles Dot (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408c0000_b_f2_mnipoint3math-nipoint3ops-nipoint3.cpp:51 resembles Sign (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fd0000_2_f4.cpp:271 resembles bhkCollisionFilter::GetNewSystemGroup (found by the origin check; nothing was adapted from it; CC0-1.0)
// RULE-EXCEPTION: R1, partial views of BGSProjectile, TESObjectREFR, Projectile, MissileProjectile, VATS, bhkCollisionObject and bhkCollisionFilter; the merged headers that have them bring other classes for the same names, or leave out a member used here.
// MissileProjectile, Projectile, TESObjectREFR, BGSProjectile, NiCollisionObject, bhkCollisionObject, bhkRigidBody: STANDIN EXE_RTTI; partial views
// ProcessBounce, ImpactData, ImpactData::location, ImpactData::normal, SetLastProjectile: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Get3D2, impacts, velocity, Projectile::flags, data, parentCell, loadedData, extraList, refScale, modelState, preDestroyed, LOADED_REF_DATA, TESObjectCELL, impactResult, BGSProjectileData::speed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkCollisionFilter, GetNewSystemGroup, nextSystemGroup, VATS: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkCollisionObject::kNotify, bhkCollisionObject::kSetLocal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); flags of bhkNiCollisionObject there
// Kill, GetRigidBody: CRASHLOGGER_PDB(59818@2026.10.24)
// lastProjectile, g_vats31a5720: GUESS(low); as in the merged contrib_missileprojectile/MissileProjectile_7f2ab0.h
// Function7f4c80: GUESS(low); as in the merged ArrowProjectile_7f4c80.h
// g_collisionFilter21a3e00, g_zeroPoint331c458, RunCollisionCommandE: GUESS(low); as in the merged bshavok/FreeFunction_104b780.h, bsaudio/BSAudioManager_ccc3d0.h and skyrim/magic/ActorMagicCaster_5c2190.h
// GetCollisionObject405a50, SetMotionType104cb90, SetSystemGroup104cb00, UnitizeVector7ece60, Invert7f5390, AddVelocity404e40, AddAngularVelocity404f90, kDynamic: GUESS(low); after the calls at the same places of the cited body
// g_fArrowBounceLinearSpeed20a7350: GUESS(low); after a setting name stored in the executable, which the cited body uses at both places
// Sign, Reflect, Dot, operator+, operator*, operator*=, kIgnoreVATSTime, GetBaseProjectile, unk*, Slot*, every parameter, NiCollisionObject::flags: GUESS(low)
// BSSimpleList, BSTEventSink, ExtraDataList, IAnimationGraphManagerHolder, NiAVObject, NiMatrix3, NiPoint3, NiUpdateData, OBJ_REFR, Setting, TESForm, TESBoundObject, TESFullName, TESModel, BGSPreloadable, BGSDestructibleObjectForm, BSHandleRefObject: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/BSSimpleList_183090.h"
#include "../bscore/BSTEventSink.h"
#include "../bsmain/Setting_116fda0.h"
#include "../gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"
#include "../gamebryo/nimain/NiAVObject_150ed00.h"
#include "../skyrim_shared/extradata/ExtraDataList_2ff700.h"
#include "../skyrim_shared/forms/TESBoundObject_262530.h"
#include "../skyrim_shared/refs/BSPointerHandle_194880.h"
#include "../skyrim_shared/refs/OBJ_REFR_2e1810.h"

class InventoryEntryData;
class Projectile;
class TESObjectCELL;
class bhkRigidBody;
struct LOADED_REF_DATA;

inline NiPoint3 operator+(const NiPoint3& a_lhs, const NiPoint3& a_rhs)
{
    return NiPoint3(a_lhs.x + a_rhs.x, a_lhs.y + a_rhs.y, a_lhs.z + a_rhs.z);
}

inline NiPoint3& operator*=(NiPoint3& a_point, float a_scale)
{
    a_point.x *= a_scale;
    a_point.y *= a_scale;
    a_point.z *= a_scale;
    return a_point;
}

inline NiPoint3 operator*(const NiPoint3& a_point, float a_scale)
{
    return NiPoint3(a_point.x * a_scale, a_point.y * a_scale, a_point.z * a_scale);
}

inline NiPoint3 operator*(float a_scale, const NiPoint3& a_point)
{
    return a_point * a_scale;
}

inline float Dot(const NiPoint3& a_lhs, const NiPoint3& a_rhs)
{
    return a_lhs.x * a_rhs.x + a_lhs.y * a_rhs.y + a_lhs.z * a_rhs.z;
}

// Mirrors a direction that points away from a surface at the normal of that surface.
inline NiPoint3 Reflect(const NiPoint3& a_direction, const NiPoint3& a_normal)
{
    return a_direction + 2.0f * (a_normal * Dot(a_normal, a_direction) - a_direction);
}

// One for a positive number, minus one for a negative one, else zero.
inline float Sign(float a_value)
{
    return a_value > 0.0f ? 1.0f : (a_value < 0.0f ? -1.0f : 0.0f);
}

// Where and how a projectile hit something. Partial view.
struct ImpactData
{
    NiPoint3 location;  // 00
    NiPoint3 normal;    // 0C
};

class NiCollisionObject : public NiObject
{
public:
    NiAVObject*   sceneObject;  // 10
    std::uint16_t flags;        // 18
};
static_assert(offsetof(NiCollisionObject, flags) == 0x18, "NiCollisionObject::flags offset");

class bhkCollisionObject : public NiCollisionObject
{
public:
    static constexpr std::uint16_t kNotify = 1 << 2;  // bits of flags
    static constexpr std::uint16_t kSetLocal = 1 << 3;

    bhkRigidBody* GetRigidBody();  // callee at 0x2fa190
};

// Decides what collides with what. Partial view: only the counter of the groups.
class bhkCollisionFilter
{
public:
    // A group that no other object has yet; the first ten are kept for other uses.
    std::uint32_t GetNewSystemGroup()
    {
        nextSystemGroup = (nextSystemGroup + 1) & 0xFFFF;
        if (nextSystemGroup == 0) {
            nextSystemGroup = 10;
        }
        return nextSystemGroup;
    }

    std::uint32_t unk00[19];        // 00
    std::uint32_t nextSystemGroup;  // 4C
};
static_assert(offsetof(bhkCollisionFilter, nextSystemGroup) == 0x4C, "bhkCollisionFilter::nextSystemGroup offset");

extern bhkCollisionFilter* g_collisionFilter21a3e00;  // data at 0x21a3e00
extern const NiPoint3      g_zeroPoint331c458;        // data at 0x331c458
extern Setting             g_fArrowBounceLinearSpeed20a7350;  // data at 0x20a7350

constexpr std::uint32_t kDynamic = 1;

bhkCollisionObject* GetCollisionObject405a50(const NiAVObject* a_object);  // callee at 0x405a50
bool SetMotionType104cb90(NiAVObject* a_root, std::uint32_t a_motionType, bool a_recurse, bool a_force, bool a_allowActivate);  // callee at 0x104cb90
bool SetSystemGroup104cb00(NiAVObject* a_root, std::uint32_t a_group, bool a_recurse, bool a_force);  // callee at 0x104cb00
bool RunCollisionCommandE(NiAVObject* a_object, bool a_option, bool a_intoChildren, bool a_force);  // callee at 0x104d120
void AddVelocity404e40(NiAVObject* a_root, const NiPoint3& a_velocity, bool a_recurse);             // callee at 0x404e40
void AddAngularVelocity404f90(NiAVObject* a_root, const NiPoint3& a_velocity, bool a_recurse);      // callee at 0x404f90
void UnitizeVector7ece60(NiPoint3& a_vector);                                                       // callee at 0x7ece60
bool Invert7f5390(const NiMatrix3& a_matrix, NiMatrix3& a_inverse);                                 // callee at 0x7f5390

// The form a projectile is an instance of. Partial view.
class BGSProjectile : public TESBoundObject, public TESFullName, public TESModel, public BGSPreloadable, public BGSDestructibleObjectForm
{
public:
    std::uint32_t unk80[2];  // 80
    float         speed;     // 88
};
static_assert(offsetof(BGSProjectile, speed) == 0x88, "BGSProjectile::speed offset");

// The targeting mode, which also plays the kill camera. Partial view.
class VATS
{
public:
    void SetLastProjectile(Projectile* a_projectile);  // callee at 0x808140

    std::uint64_t unk00[10];       // 00
    Projectile*   lastProjectile;  // 50
};
static_assert(offsetof(VATS, lastProjectile) == 0x50, "VATS::lastProjectile offset");

extern VATS* g_vats31a5720;  // data at 0x31a5720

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

// Something that was fired. Partial view: its own virtual functions are left out.
class Projectile : public TESObjectREFR
{
public:
    enum Flag : std::uint32_t
    {
        kIgnoreVATSTime = 1 << 2
    };

    void Kill();  // callee at 0x7f9d70

    BGSProjectile* GetBaseProjectile() const { return static_cast<BGSProjectile*>(data.objectReference); }

    BSSimpleList<ImpactData*> impacts;      // 0A0
    std::uint64_t             unk0B0[9];    // 0B0
    NiPoint3                  velocity;     // 0F8
    std::uint32_t             unk104[19];   // 104
    InventoryEntryData*       unk150;       // 150
    std::uint32_t             unk158[31];   // 158
    std::uint32_t             flags;        // 1D4
    std::uint64_t             unk1D8;       // 1D8
};
static_assert(offsetof(Projectile, velocity) == 0xF8, "Projectile::velocity offset");
static_assert(offsetof(Projectile, unk150) == 0x150, "Projectile::unk150 offset");
static_assert(offsetof(Projectile, flags) == 0x1D4, "Projectile::flags offset");
static_assert(sizeof(Projectile) == 0x1E0, "Projectile size");

// A projectile that flies until it hits something.
class MissileProjectile : public Projectile
{
public:
    bool ProcessBounce();  // compared: 0x7f2c00

    void Function7f4c80(bhkRigidBody* a_body);  // callee at 0x7f4c80

    std::uint32_t impactResult;  // 1E0
};
