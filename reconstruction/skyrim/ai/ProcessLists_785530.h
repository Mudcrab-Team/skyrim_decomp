// Source exposure: mixed (community headers; sibling sources; the executable's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: declarations follow the community classes and the cited sibling; offsets come from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: LicenseRef-Author-Permission
// Sibling source: fo4-private@1b765c70 src/Game/AI/ProcessLists.cpp:1015
// Adapted bodies: FindTempEffectFunctor and the two walks it is used for follow the cited sibling.
// ProcessLists, BSTempEffect: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views, the merged skyrim/ai/ProcessLists_219e570.h has the whole classes
// globalTempEffects, globalEffectsLock, magicEffects, magicEffectsLock, effectID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged skyrim/ai/ProcessLists_219e570.h
// ProcessLists::GetTempEffect, FindTempEffectFunctor, QResult: SIBLING(fo4-private@1b765c70, author-permission)
// BSTempEffectArray, BSTempEffectArray::ForEach, a_functor: GUESS(low); as in the merged skyrim/ai/ProcessLists_219e570.h
// result, a_effect, Functor, item, last, unkNN, a_effectID: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSpinLockGuard_2bb2d0.h"
#include "bscore/BSTArray_301750.h"
#include "bscore/ForEachResult.h"
#include "gamebryo/nimain/NiPointer_2df840.h"

// Something that lasts for a while, such as a decal or the glow of a spell.
class BSTempEffect : public NiRefObject
{
public:
    std::uint64_t unk10[3];  // 10
    std::uint32_t effectID;  // 28
    std::uint32_t unk2C;     // 2C
};
static_assert(offsetof(BSTempEffect, effectID) == 0x28, "BSTempEffect::effectID offset");

class BSTempEffectArray : public BSTArray<NiPointer<BSTempEffect>>
{
public:
    // Hands each effect to the functor until the functor asks to stop.
    template <class Functor>
    void ForEach(Functor& a_functor)
    {
        for (iterator item = begin(), last = end(); item != last; ++item) {
            if (a_functor(*item) == BSContainer::ForEachResult::kStop) {
                break;
            }
        }
    }
};

// Looks for the effect with one number.
class FindTempEffectFunctor
{
public:
    explicit FindTempEffectFunctor(std::uint32_t a_effectID) : effectID(a_effectID), result(nullptr) {}

    // Keeps the effect and ends the search when it has the number.
    BSContainer::ForEachResult operator()(const NiPointer<BSTempEffect>& a_effect)
    {
        if (a_effect && a_effect->effectID == effectID) {
            result = a_effect.get();
            return BSContainer::ForEachResult::kStop;
        }
        return BSContainer::ForEachResult::kContinue;
    }

    BSTempEffect* QResult() const { return result; }

private:
    std::uint32_t effectID;  // 00
    BSTempEffect* result;    // 08
};

class ProcessLists
{
public:
    BSTempEffect* GetTempEffect(std::uint32_t a_effectID);  // compared: 0x785530

    std::uint64_t     unk000[29];         // 000
    BSTempEffectArray globalTempEffects;  // 0E8
    BSSpinLock        globalEffectsLock;  // 100
    BSTempEffectArray magicEffects;       // 108
    BSSpinLock        magicEffectsLock;   // 120
};
static_assert(offsetof(ProcessLists, globalTempEffects) == 0xE8, "ProcessLists::globalTempEffects offset");
static_assert(offsetof(ProcessLists, magicEffectsLock) == 0x120, "ProcessLists::magicEffectsLock offset");
