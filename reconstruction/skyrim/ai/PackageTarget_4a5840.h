// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; the sources of the included skyrim/ai/PackageTarget_4a5bd0.h, CommonLibSSE-NG declarations and CrashLogger PDB names among them, labelled there).
// Code origin: the bodies named under Adapted bodies are adapted from a merged unit and the cited sibling; what differs is read from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: PackageTarget::SetTargType, after the merged skyrim/ai/PackageTarget_4a5bd0.cpp (there after momusdigital/f4_decomp@ac7151ed, CC0-1.0), but choosing the default by the argument; both PackageTarget::PackageTarget, from src/f4staging/f4blk_140720000_9_o2.cpp (0x140729220 and 0x140729300) of momusdigital/f4_decomp@ac7151ed, CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_9_o2.cpp:217
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_9_o2.cpp:318
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_9_o2.cpp:695
// PackageTarget::PackageTarget: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PackageTarget, SetTargType, PACK_TARG_TYPE, targType, target, object, handle, objType, aliasID, interruptTarg, formNumber, kReferenceTarget, kObjectTarget, kObjectTypeTarget, kLinkedReferenceTarget, kAliasTarget, kInterruptTarget, kSelfTarget, a_type, a_record: from skyrim/ai/PackageTarget_4a5bd0.h, labelled there
// PackageTargetRecord, ShortPackageTargetRecord, type, value, amount, unk0C: GUESS(low); as in the merged skyrim/ai/TESPackage_4989d0.h, where the type has a sign
#pragma once

#include <cstddef>
#include <cstdint>

#include "PackageTarget_4a5bd0.h"

// A target as the file keeps it.
// RULE-EXCEPTION: R1, the merged header with this record and the next includes a PackageTarget without the union that the setter below fills.
struct PackageTargetRecord
{
    std::uint8_t  type;    // 00
    std::uint32_t value;   // 04
    std::uint32_t amount;  // 08
    std::uint32_t unk0C;   // 0C
};
static_assert(sizeof(PackageTargetRecord) == 0x10, "PackageTargetRecord size");

// A target in the shorter form.
// RULE-EXCEPTION: R1, for the same reason.
struct ShortPackageTargetRecord
{
    std::uint8_t  type;    // 00
    std::uint32_t value;   // 04
    std::uint32_t amount;  // 08
};
static_assert(sizeof(ShortPackageTargetRecord) == 0xC, "ShortPackageTargetRecord size");

// Resets the target to the default of its new kind when the kind changes.
// The accepted 0x4a5bd0 has the same test of the kind and the same defaults; it chooses them by the stored kind, which has the same value.
// inline: both constructors contain it; the separate copy, at 0x4a5bd0, is compared in its own unit.
inline void PackageTarget::SetTargType(PACK_TARG_TYPE a_type)
{
    if (targType == a_type) {
        return;
    }

    targType = static_cast<std::uint8_t>(a_type);
    switch (a_type) {
    case kObjectTarget:
        target.object = nullptr;
        break;
    case kAliasTarget:
        target.aliasID = 0xFFFFFFFF;
        break;
    case kInterruptTarget:
        target.interruptTarg = -1;
        break;
    case kReferenceTarget:
    case kSelfTarget:
        target.handle = 0;
        break;
    case kObjectTypeTarget:
        target.objType = 0;
        break;
    }
}
