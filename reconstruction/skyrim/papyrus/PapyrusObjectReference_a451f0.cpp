// Source exposure: mixed (public CrashLogger metadata, pinned CommonLibSSE-NG declarations and private target analysis).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original target reconstruction using existing engine declarations.
// TraceStack, SetLinkedCallback, ITypeLinkedCallback, Severity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Error message symbol: GUESS(medium); named for the documented error condition.
// 0xa451f0 PapyrusObjectReference::CreateDetectionEvent
// CI hash: 0xa451f0 ?CreateDetectionEvent@PapyrusObjectReference@@SAXPEAVIVirtualMachine@BSScript@@IPEAVTESObjectREFRExtraPrefixLayout@ResearchLayouts@@PEAVActor@@H@Z
#include "PapyrusObjectReference_a451f0.h"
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

extern const char gDetectionEventRequiresOwner[];
void SetActorsDetectionEvent(AIProcess*, Actor*, const ResearchLayouts::NiPoint3&, std::int32_t, ResearchLayouts::TESObjectREFRExtraPrefixLayout*);

void PapyrusObjectReference::CreateDetectionEvent(BSScript::IVirtualMachine* vm, std::uint32_t stackID, ResearchLayouts::TESObjectREFRExtraPrefixLayout* reference, Actor* owner, std::int32_t soundLevel)
{
    if (owner) {
        if (auto* process = owner->currentProcess) {
            SetActorsDetectionEvent(process, owner, reference->data.location, soundLevel, reference);
            return;
        }
    } else {
        vm->TraceStack(gDetectionEventRequiresOwner, stackID, BSScript::Severity::kError);
    }
}
