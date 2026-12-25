// Source exposure: mixed (public CrashLogger metadata, pinned CommonLibSSE-NG declarations and private target analysis).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original target reconstruction using existing engine declarations.
// TraceStack, Actor, AIProcess, KnockExplosion, StealAlarm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Helper and error message symbol names: GUESS(medium); named for the observed operations and error conditions.
// 0xa48990 PapyrusObjectReference::SendStealAlarm
// CI hash: 0xa48990 ?SendStealAlarm@PapyrusObjectReference@@SAXPEAVIVirtualMachine@BSScript@@IPEAVTESObjectREFRExtraPrefixLayout@ResearchLayouts@@PEAVActor@@@Z
#include "PapyrusObjectReference_a48990.h"
#include "../../skyrim_shared/actors/Actor.h"
#include "../../skyrim_shared/refs/TESObjectREFRExtraPrefixLayout.h"

namespace BSScript
{
class ITypeLinkedCallback;
enum class Severity : std::uint32_t { kError = 2 };

class IVirtualMachine
{
public:
    virtual ~IVirtualMachine();
    virtual void SetLinkedCallback(ITypeLinkedCallback*);
    virtual void TraceStack(const char* message, std::uint32_t stackID, Severity severity);
};
}

extern const char gStealAlarmRequiresThief[];

std::int16_t GetInventoryCount(ResearchLayouts::ExtraDataList&);
void StealAlarm(Actor*, ResearchLayouts::TESObjectREFRExtraPrefixLayout*, ResearchLayouts::TESBoundObject*, std::int32_t, std::int32_t, TESForm*, bool);
void WritePapyrusLog(ResearchLayouts::TESObjectREFRExtraPrefixLayout*, const char*, BSScript::IVirtualMachine*, std::uint32_t, BSScript::Severity);

void PapyrusObjectReference::SendStealAlarm(BSScript::IVirtualMachine* vm, std::uint32_t stackID, ResearchLayouts::TESObjectREFRExtraPrefixLayout* reference, Actor* thief)
{
    if (thief) {
        auto* base = reference->data.objectReference;
        const std::int32_t count = GetInventoryCount(reference->extraList);
        StealAlarm(thief, reference, base, count, 0, nullptr, false);
    } else {
        WritePapyrusLog(reference, gStealAlarmRequiresThief, vm, stackID, BSScript::Severity::kError);
    }
}
