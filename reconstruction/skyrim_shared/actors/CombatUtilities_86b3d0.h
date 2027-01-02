// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; names in merged units of this repository).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: GetOffensiveRange from ForEachEquipped and EquippedRangeVisitor of f4blk_1410b0000_9_f2.cpp, CombatUtilities::CalculateItemMaxRange from the merged skyrim_shared/actors/CombatUtilities_869020.h (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141118280.cpp:136 (CombatUtilities, names only)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1410ce5f0.cpp:440 (CombatUtilities, names only)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410b0000_9_f2.cpp:78
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410b0000_d_o2.cpp:602
// Resemblance: BSTArray::begin is similar to CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:489 (MIT; found by the origin check; nothing was adapted from it)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ba0000_6_o2.cpp:64 resembles BSTArray::begin (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ba0000_6_o2.cpp:66 resembles BSTArray::end (found by the origin check; nothing was adapted from it; CC0-1.0)
// TESForm, TESObjectREFR, Actor, AIProcess, EquippedObject, BSTArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, only what this function uses is declared
// TESObjectREFR::GetScale, Actor::currentProcess, AIProcess::GetEquippedLeftHand, AIProcess::GetEquippedRightHand, AIProcess::equippedForms, EquippedObject::object, EquippedObject::slot, BGSEquipSlot, _size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatUtilities, IsOffensiveItem, CalculateItemRanges, CalculateItemMaxRange, GetAttackerTargetExtents, apActor, apAttacker, apTarget, apAmmo, frange: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged CombatUtilities_869020.h
// BGSWorldLocation, BGSWorldLocation::GetDistanceSquared, BGSWorldLocation::Point, BGSWorldLocation::pSpace: SIBLING(fo4-private@1b765c70, author-permission); as in the merged skyrim_shared/forms/BGSWorldLocation_2a0ef0.h
// TESObjectREFR::GetWorldLocation: GUESS(low); as in the merged unmapped/support/SubtitleManager_9847c0.h and skyrim_shared/actors/Actor_6c93b0.h
// CombatUtilities::IsTargetInRange, GetOffensiveRange, AIProcess::GetEquippedForms, a_item, a_items, a_minRange, a_maxRange, a_extraRange, _data, _capacity, unk<offset>: GUESS(low)
// NiPoint3: from the included header, labelled there
// Actor::GetUnarmedReach: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiTransform_73c5c0.h"

class Actor;
class BGSEquipSlot;
class TESObjectREFR;

class TESForm
{
public:
    std::uint64_t unk00[4];  // 00
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// A list that grows.
template <class T>
class BSTArray
{
public:
    bool empty() const { return _size == 0; }

    const T* begin() const { return empty() ? nullptr : _data; }
    const T* end() const { return empty() ? nullptr : _data + _size; }

    T*            _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t unk0C;      // 0C
    std::uint32_t _size;      // 10
    std::uint32_t unk14;      // 14
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

// Something an actor wields or wears, and where.
struct EquippedObject
{
    TESForm*      object;  // 00
    BGSEquipSlot* slot;    // 08
};
static_assert(sizeof(EquippedObject) == 0x10, "EquippedObject size");

// What an actor does at present.
class AIProcess
{
public:
    TESForm* GetEquippedLeftHand();   // callee at 0x6eb4a0
    TESForm* GetEquippedRightHand();  // callee at 0x6eb4b0

    const BSTArray<EquippedObject>* GetEquippedForms() const { return &equippedForms; }

    std::uint64_t            unk00[20];      // 00
    BSTArray<EquippedObject> equippedForms;  // A0
};
static_assert(offsetof(AIProcess, equippedForms) == 0xA0, "AIProcess::equippedForms offset");

// A place in a world space or an interior.
class BGSWorldLocation
{
public:
    float GetDistanceSquared(const BGSWorldLocation& arWorldLocation) const;  // callee at 0x2a0ef0

    NiPoint3 Point;   // 00
    TESForm* pSpace;  // 10
};
static_assert(sizeof(BGSWorldLocation) == 0x18, "BGSWorldLocation size");

// A placed object.
class TESObjectREFR : public TESForm
{
public:
    float            GetScale() const;          // callee at 0x2e6f30
    BGSWorldLocation GetWorldLocation() const;  // callee at 0x2f0b70

    std::uint64_t unk20[15];  // 20
    std::uint64_t unk98;  // 98
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// A person or creature.
class Actor : public TESObjectREFR
{
public:
    float GetUnarmedReach();  // callee at 0x6874a0

    std::uint64_t unkA0[11];       // A0
    AIProcess*    currentProcess;  // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

// Questions about the reach and distance of fighting actors.
class CombatUtilities
{
public:
    static bool IsTargetInRange(Actor* apAttacker, TESObjectREFR* apTarget, float a_extraRange);  // compared: 0x86b3d0

    static bool  IsOffensiveItem(TESForm* a_item);  // callee at 0x86b1b0
    static void  CalculateItemRanges(Actor* apActor, TESForm* a_item, float* a_minRange, float* a_maxRange, TESForm* apAmmo);  // callee at 0x86aca0
    static float GetAttackerTargetExtents(TESObjectREFR* apAttacker, TESObjectREFR* apTarget);  // callee at 0x8669a0

    // The longest range at which the actor can use the item.
    static float CalculateItemMaxRange(Actor* apActor, TESForm* a_item)
    {
        float minRange = 0.0f;
        float maxRange = 0.0f;
        CalculateItemRanges(apActor, a_item, &minRange, &maxRange, nullptr);
        return maxRange;
    }

    // The longest range of the offensive items in a list, zero when it has none.
    static float GetOffensiveRange(Actor* apActor, const BSTArray<EquippedObject>* a_items)
    {
        float frange = 0.0f;
        if (a_items) {
            for (const EquippedObject& equipped : *a_items) {
                TESForm* const item = equipped.object;
                if (item && IsOffensiveItem(item)) {
                    const float itemRange = CalculateItemMaxRange(apActor, item);
                    frange = frange > itemRange ? frange : itemRange;
                }
            }
        }
        return frange;
    }
};
