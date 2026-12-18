// Licence: uses the GetEncounterZone and BGSEncounterZone names from powerof3/CommonLibSSE (see the header), so this file is GPL-3.0.
// Source exposure: mixed (local listings of the pinned image; the header beside this file; community declarations).
// Bodies adapted from community sources are listed above; tools/check_origin.py reports none other above its threshold at CommonLibSSE-NG b93280e, powerof3/CommonLibSSE 654e55f and momusdigital/fnv_decomp 91e1b6e8.
// Code origin: brown-room reconstruction from disassembly; the listing and community declarations only; Written for this reconstruction from the listing; names are placeholders from the unit, field names from the header. Stamped as a twin of matched 0x2e5a60 (skyrim_shared/refs/TESObjectREFR): source copied, names replaced by placeholders.
// Adapted bodies: none
// 0x2e5ac0 Owner2e5ac0::Function2e5ac0
#include "Owner2e5ac0.h"
#include <limits>

// guess: same compiled code as matched 0x2e5a60 apart from relocated fields; its role here is not established.
bool Owner2e5ac0::Function2e5ac0() const
{
    TESBoundObject* base = data.objectReference;
    if (!base) {
        return false;
    }
    const FormType baseType = base->formType;
    if (!GetContainer(base)) {
        return false;
    }
    InventoryChanges* changes = GetInventoryChanges(baseType);
    return changes && changes->HasQuestItem();
}
