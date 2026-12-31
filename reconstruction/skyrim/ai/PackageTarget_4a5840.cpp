// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; the sources of the included skyrim/ai/PackageTarget_4a5bd0.h, CommonLibSSE-NG declarations and CrashLogger PDB names among them, labelled there).
// Code origin: the bodies named under Adapted bodies are adapted from a merged unit and the cited sibling; what differs is read from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: PackageTarget::SetTargType, after the merged skyrim/ai/PackageTarget_4a5bd0.cpp (there after momusdigital/f4_decomp@ac7151ed, CC0-1.0), but choosing the default by the argument; both PackageTarget::PackageTarget, from src/f4staging/f4blk_140720000_9_o2.cpp (0x140729220 and 0x140729300) of momusdigital/f4_decomp@ac7151ed, CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_9_o2.cpp:217
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_9_o2.cpp:318
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_9_o2.cpp:695
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x4a5840 PackageTarget::PackageTarget
// CI hash: 0x4a5840 ??0PackageTarget@@QEAA@AEBUPackageTargetRecord@@@Z
// 0x4a5930 PackageTarget::PackageTarget
// CI hash: 0x4a5930 ??0PackageTarget@@QEAA@AEBUShortPackageTargetRecord@@@Z
#include "PackageTarget_4a5840.h"

// Takes the kind, the number and the target from a record of a plugin file.
PackageTarget::PackageTarget(const PackageTargetRecord& a_record)
{
    // BUG: original asks here for the kind of a target that has none yet. When the memory happens to hold the same number, the target is not reset.
    SetTargType(static_cast<PACK_TARG_TYPE>(a_record.type));
    value = a_record.amount;
    switch (targType) {
    case kReferenceTarget:
    case kObjectTarget:
    case kLinkedReferenceTarget:
        target.formNumber = a_record.value;
        break;
    case kObjectTypeTarget:
    case kAliasTarget:
    case kInterruptTarget:
        target.aliasID = a_record.value;
        break;
    case kSelfTarget:
        target.object = nullptr;
        break;
    }
}

// The same for a record in the shorter form.
PackageTarget::PackageTarget(const ShortPackageTargetRecord& a_record)
{
    // BUG: original asks here for the kind of a target that has none yet. When the memory happens to hold the same number, the target is not reset.
    SetTargType(static_cast<PACK_TARG_TYPE>(a_record.type));
    value = a_record.amount;
    switch (targType) {
    case kReferenceTarget:
    case kObjectTarget:
    case kLinkedReferenceTarget:
        target.formNumber = a_record.value;
        break;
    case kObjectTypeTarget:
    case kAliasTarget:
    case kInterruptTarget:
        target.aliasID = a_record.value;
        break;
    case kSelfTarget:
        target.object = nullptr;
        break;
    }
}
