// Source exposure: mixed (public CrashLogger metadata, pinned CommonLibSSE-NG declarations and private target analysis).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original target reconstruction using pinned CommonLibSSE-NG IVirtualMachine declarations.
// TraceStack, SetLinkedCallback, ITypeLinkedCallback, Severity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Helpers and error references: GUESS(medium); declarations capture the observed call and reference roles.
// 0xa45b40 PapyrusObjectReference::GetDistance
// CI hash: 0xa45b40 ?GetDistance@PapyrusObjectReference@@SAMPEAVIVirtualMachine@BSScript@@IPEAVTESObjectREFR@@1@Z
// 0xa45f10 PapyrusObjectReference::HasRefType
// CI hash: 0xa45f10 ?HasRefType@PapyrusObjectReference@@SA_NPEAVIVirtualMachine@BSScript@@IPEAVTESObjectREFR@@PEAVBGSLocationRefType@@@Z
// 0xa461f0 PapyrusObjectReference::IsFurnitureMarkerInUse
// CI hash: 0xa461f0 ?IsFurnitureMarkerInUse@PapyrusObjectReference@@SA_NPEAVIVirtualMachine@BSScript@@IPEAVTESObjectREFR@@H_N@Z
// 0xa4a590 PapyrusObjectReference::GetNthLinkedRef
// CI hash: 0xa4a590 ?GetNthLinkedRef@PapyrusObjectReference@@SAPEAVTESObjectREFR@@PEAVIVirtualMachine@BSScript@@IPEAV2@H@Z
#include "PapyrusObjectReference_a45b40.h"

#include <cfloat>

class BGSKeyword;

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

extern const char gGetDistanceMissingReference[];
extern const char gHasRefTypeMissingType[];

float CalculateReferenceDistance(TESObjectREFR* reference, TESObjectREFR* other, bool, bool);
BGSLocationRefType* GetLocationRefType(TESObjectREFR* reference);
bool IsFurnitureInUse(TESObjectREFR* reference);
bool IsMarkerInUse(TESObjectREFR* reference, std::int32_t marker, bool ignoreReserved);
TESObjectREFR* GetLinkedRef(TESObjectREFR* reference, BGSKeyword* keyword);

float PapyrusObjectReference::GetDistance(BSScript::IVirtualMachine* vm, std::uint32_t stackID, TESObjectREFR* reference, TESObjectREFR* other)
{
    if (other) {
        return CalculateReferenceDistance(reference, other, true, false);
    }
    vm->TraceStack(gGetDistanceMissingReference, stackID, BSScript::Severity::kError);
    return FLT_MAX;
}

bool PapyrusObjectReference::HasRefType(BSScript::IVirtualMachine* vm, std::uint32_t stackID, TESObjectREFR* reference, BGSLocationRefType* refType)
{
    bool result = false;
    if (refType) {
        result = GetLocationRefType(reference) == refType;
    } else {
        vm->TraceStack(gHasRefTypeMissingType, stackID, BSScript::Severity::kError);
    }
    return result;
}

bool PapyrusObjectReference::IsFurnitureMarkerInUse(BSScript::IVirtualMachine* vm, std::uint32_t stackID, TESObjectREFR* reference, std::int32_t marker, bool ignoreReserved)
{
    if (IsFurnitureInUse(reference)) {
        if (IsMarkerInUse(reference, marker, ignoreReserved)) {
            return true;
        }
    }
    return false;
}

TESObjectREFR* PapyrusObjectReference::GetNthLinkedRef(BSScript::IVirtualMachine* vm, std::uint32_t stackID, TESObjectREFR* reference, std::int32_t count)
{
    auto* last = reference;
    auto* current = last;
    for (std::int32_t i = 0; i < count; ++i) {
        if (!current) {
            break;
        }
        current = GetLinkedRef(current, nullptr);
        if (current) {
            last = current;
        }
    }
    return last;
}
