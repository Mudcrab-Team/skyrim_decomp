// Source exposure: mixed (public CrashLogger metadata, pinned CommonLibSSE-NG declarations and private target analysis).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original target reconstruction using existing engine declarations.
// TraceStack, SetLinkedCallback, ITypeLinkedCallback, Severity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Error message symbol: GUESS(medium); named for the documented error condition.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xa45e90 PapyrusObjectReference::HasNode
// CI hash: 0xa45e90 ?HasNode@PapyrusObjectReference@@SA_NPEAVIVirtualMachine@BSScript@@IPEAVTESObjectREFR@@AEBVBSFixedString@@@Z
#include "PapyrusObjectReference_a45e90.h"
#include "../../skyrim_shared/refs/TESObjectREFR.h"
#include "../../gamebryo/nimain/NiAVObject_21cd70.h"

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

extern const char gHasNodeRequiresLoadedModel[];

bool PapyrusObjectReference::HasNode(BSScript::IVirtualMachine* vm, std::uint32_t stackID, TESObjectREFR* reference, const BSFixedString& nodeName)
{
    bool found = false;
    if (auto* model = reference->Get3D2()) {
        found = model->GetObjectByName(nodeName) != nullptr;
    } else {
        vm->TraceStack(gHasNodeRequiresLoadedModel, stackID, BSScript::Severity::kError);
    }
    return found;
}
