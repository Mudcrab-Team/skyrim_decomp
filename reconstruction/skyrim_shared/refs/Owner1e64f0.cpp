// Licence: uses the GetEncounterZone and BGSEncounterZone names from powerof3/CommonLibSSE (see the header), so this file is GPL-3.0.
// Source exposure: mixed (local listings of the pinned image; the header beside this file; community declarations).
// Bodies adapted from community sources are listed above; tools/check_origin.py reports none other above its threshold at CommonLibSSE-NG b93280e, powerof3/CommonLibSSE 654e55f and momusdigital/fnv_decomp 91e1b6e8.
// Code origin: brown-room reconstruction from disassembly; the listing and community declarations only; Written for this reconstruction from the listing; names are placeholders from the unit, field names from the header. Stamped as a twin of matched 0x1e64c0 (skyrim_shared/refs/TESObjectREFR): source copied, names replaced by placeholders.
// 0x1e64f0 Owner1e64f0::Function1e64f0
// CI hash: 0x1e64f0 ?Function1e64f0@Owner1e64f0@@QEAAX_N@Z
#include "Owner1e64f0.h"
#include <limits>

// guess: same compiled code as matched 0x1e64c0 apart from relocated fields; its role here is not established.
void Owner1e64f0::Function1e64f0(bool a_set)
{
    if (a_set) {
        formFlags |= (1u << 0xD);
    } else {
        formFlags &= ~(1u << 0xD);
    }
}
