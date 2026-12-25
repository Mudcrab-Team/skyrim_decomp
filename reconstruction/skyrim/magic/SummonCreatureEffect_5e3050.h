// Source exposure: mixed (the pinned image listing and its run-time type information; community headers through the included ones; locations in the Fallout siblings reported by the origin check, not opened); bscore/AutoMemContext.h, bscore/MemoryManager.h, unmapped/support/ActiveEffect_5baa30.h labelled there.
// Code origin: adapted from this project's reconstruction of 0xfaa8a0 (gamebryo/niparticle/NiPSysData_faa8a0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SummonCreatureEffect: EXE_RTTI
// SummonCreatureEffect::unkB8: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_other, SummonPlace, position, direction, unk18, SummonCreatureEffect::place, ::unkB0, ::unkBA, g_zeroPoint331c458, CreateSummonCreatureEffect_5e3050, a_caster, a_source, a_item: GUESS(low)
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// Allocate, Instance, MemoryManager: from bscore/MemoryManager.h, labelled there
// ActiveEffect, ActiveEffectCaster, ActiveEffectItem, ActiveEffectSource: from unmapped/support/ActiveEffect_5baa30.h, labelled there
// a_size, kEffectMemoryContext: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"
#include "unmapped/support/ActiveEffect_5baa30.h"

// Three floats, copied one by one.
struct NiPoint3
{
    NiPoint3() = default;
    NiPoint3(const NiPoint3&) = default;

    // Copies the three components.
    NiPoint3& operator=(const NiPoint3& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }

    float x;
    float y;
    float z;
};

// Where the summoned creature is placed.
struct SummonPlace
{
    NiPoint3      position;
    NiPoint3      direction;
    std::uint32_t unk18;
};

extern const NiPoint3 g_zeroPoint331c458;

class SummonCreatureEffect : public ActiveEffect
{
public:
    // The engine heap; the caller tests the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // Starts at the origin with nothing summoned yet.
    SummonCreatureEffect(ActiveEffectCaster* a_caster, ActiveEffectSource* a_source, ActiveEffectItem* a_item) :
        ActiveEffect(a_caster, a_source, a_item)
    {
        place.position = g_zeroPoint331c458;
        place.direction = g_zeroPoint331c458;
    }

    SummonPlace   place{};     // 0x90
    std::uint64_t unkB0 = 0;   // 0xB0
    std::uint16_t unkB8 = 0;   // 0xB8
    std::uint8_t  unkBA = 0;   // 0xBA
};
static_assert(sizeof(SummonCreatureEffect) == 0xC0, "the allocation size the factory requests");

// Creates a summon effect for a caster.
ActiveEffect* CreateSummonCreatureEffect_5e3050(ActiveEffectCaster* a_caster, ActiveEffectSource* a_source, ActiveEffectItem* a_item);  // compared: 0x5e3050
