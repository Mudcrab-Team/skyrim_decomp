// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing; more sources through the included headers, labelled there).
// Code origin: adapted from the cited siblings; layouts, offsets, slots and callees follow the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: AddTargetData::AddTargetData from the merged skyrim/magic/MagicCaster_5cf950.h, which follows momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140c63ac0.cpp:1 (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c50000_7_f4.cpp:383
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140c63ac0.cpp:1 (by way of the merged header)
// CloakEffect: STANDIN EXE_RTTI; the same layout as in the merged skyrim/magic/CloakEffect_5c4030.h, which cannot be included beside the effect class used here
// CloakEffect::FindTargets: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// nextTargetCheck, CastingSource, kInstant, ProcessLists: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IPostCreationModification, ResultsCollector: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged skyrim/magic/MagicCaster_5cf950.h
// AddTargetData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the same merged header
// pCaster, pSpell, pEffect, pSource, pCallback, pResultsCollector, kExplosionLocation, fMagnitude, eCastingSource, bAreaTarget, bDualCast: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); in the second sibling file, where the structure stands outside MagicTarget; as in the merged skyrim/magic/MagicCaster_5cf950.h
// IPostCreationModification::Function5cfcc0, fUnk40: GUESS(low) STANDIN; as in the merged skyrim/magic/MagicCaster_5cf950.h
// a_caster, a_castingSource, a_spell, a_effect, a_source, a_magnitude, a_location, a_resultsCollector, a_elapsedSeconds: GUESS(low)
// ActiveEffect, MagicItem, Effect, EffectSetting: from skyrim/magic/ActiveEffect_5bd8f0.h; Actor, TESObjectREFR, MagicTarget, NiPoint3: from bsscript/Actor_6c5220.h; labelled there
// g_zeroPoint331c458, g_processLists219e570, Function787b80, a_self, a_target, a_val, a_arr, a_flag: GUESS(low); as in the merged units that declare them
// g_unitsPerFoot18f6758: GUESS(low)
// fCloakEffectUpdateInterval: OBSERVED; the setting's own name in the image is fCloakEffectUpdateInterval:General
// GetTickCount: OBSERVED; the name of the Windows import
// BSScrapArray, NiPointer, SettingT, INISettingCollection: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_3c39c0.h"
#include "bsmain/Setting_86b5d0.h"
#include "bsscript/Actor_6c5220.h"
#include "skyrim/magic/ActiveEffect_5bd8f0.h"

class ProcessLists;

extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount();  // import at 0x17c8438

extern const NiPoint3                 g_zeroPoint331c458;          // data at 0x331c458
extern const float                    g_unitsPerFoot18f6758;       // data at 0x18f6758; 21.33, by its use the game units in a foot
extern ProcessLists*                  g_processLists219e570;       // data at 0x219e570
extern SettingT<INISettingCollection> fCloakEffectUpdateInterval;  // data at 0x20b48d0; in seconds

void Function787b80(ProcessLists* a_self, TESObjectREFR* a_target, float a_val, BSScrapArray<NiPointer<Actor>>* a_arr, bool a_flag);  // callee at 0x787b80

namespace MagicSystem
{
    // What a caster casts with.
    enum class CastingSource : std::uint32_t
    {
        kInstant = 3
    };
}

// Told about every effect that the target gets, before the effect starts.
class MagicTarget::IPostCreationModification
{
public:
    virtual ~IPostCreationModification();                       // 00, callee at 0x5d1ac0
    virtual void Function5cfcc0(ActiveEffect* a_effect) = 0;  // 01
};

// What a target is told about an effect that it is to get.
struct MagicTarget::AddTargetData
{
    AddTargetData(Actor* a_caster, MagicSystem::CastingSource a_castingSource, MagicItem* a_spell, Effect* a_effect,
        TESBoundObject* a_source, float a_magnitude, const NiPoint3& a_location, ResultsCollector* a_resultsCollector) :
        pCaster(a_caster),
        pSpell(a_spell),
        pEffect(a_effect),
        pSource(a_source),
        pCallback(nullptr),
        pResultsCollector(a_resultsCollector),
        kExplosionLocation(a_location),
        fMagnitude(a_magnitude),
        fUnk40(1.0f),
        eCastingSource(a_castingSource),
        bAreaTarget(false),
        bDualCast(false)
    {
    }

    Actor*                     pCaster;             // 00
    MagicItem*                 pSpell;              // 08
    Effect*                    pEffect;             // 10
    TESBoundObject*            pSource;             // 18
    IPostCreationModification* pCallback;           // 20
    ResultsCollector*          pResultsCollector;   // 28
    NiPoint3                   kExplosionLocation;  // 30
    float                      fMagnitude;          // 3C
    float                      fUnk40;              // 40
    MagicSystem::CastingSource eCastingSource;      // 44
    bool                       bAreaTarget;         // 48
    bool                       bDualCast;           // 49
};
static_assert(offsetof(MagicTarget::AddTargetData, kExplosionLocation) == 0x30, "AddTargetData::kExplosionLocation offset");
static_assert(sizeof(MagicTarget::AddTargetData) == 0x50, "AddTargetData size");

// A cloak around its target that casts its spell on whoever comes near.
class CloakEffect : public ActiveEffect
{
public:
    void FindTargets(float a_elapsedSeconds);  // compared: 0x5c41b0

    std::uint64_t nextTargetCheck;  // 90
};
static_assert(offsetof(CloakEffect, nextTargetCheck) == 0x90, "CloakEffect::nextTargetCheck offset");
static_assert(sizeof(CloakEffect) == 0x98, "CloakEffect size");
