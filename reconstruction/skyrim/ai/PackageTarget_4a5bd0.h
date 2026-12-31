// Source exposure: mixed (community declarations; CrashLogger PDB names; names and body adapted from the Fallout 4 decompilation, a sibling source; the pinned image listing).
// Code origin: reconstruction from the pinned image listing, with class and member names from the Fallout 4 decompilation and the community headers
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_9_o2.cpp:695
// Adapted bodies: PackageTarget::SetTargType (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_9_o2.cpp, CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PackageTarget, PackageTarget::Target, handle, object, objType, aliasID, interruptTarg, target, value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// targType: CRASHLOGGER_PDB(59818@2026.10.24)
// PackageTarget::SetTargType, PACK_TARG_TYPE: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// unk14, a_type: GUESS(low)
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward-declared only
// PackageTargetRecord, ShortPackageTargetRecord, a_record: GUESS(low); as in the merged skyrim/ai/TESPackage_680db0.h, which declares both constructors with them
// formNumber: GUESS(low)
// kReferenceTarget, kObjectTarget, kObjectTypeTarget, kAliasTarget, kInterruptTarget, kSelfTarget: GUESS(low); named after the member of the target that each kind resets
// kLinkedReferenceTarget: GUESS(low); the number is that of the linked reference in skyrim/ai/TESPackage_499c30.h
#pragma once

#include <cstddef>
#include <cstdint>

// The kinds of target. All but the linked reference have a default for the target.
enum PACK_TARG_TYPE : std::uint32_t
{
    kReferenceTarget = 0,
    kObjectTarget = 1,
    kObjectTypeTarget = 2,
    kLinkedReferenceTarget = 3,
    kAliasTarget = 4,
    kInterruptTarget = 5,
    kSelfTarget = 6
};

class TESForm;
struct PackageTargetRecord;
struct ShortPackageTargetRecord;

// What a package acts on.
class PackageTarget
{
public:
    union Target
    {
        std::uint32_t  handle;
        TESForm*       object;
        std::uint32_t  objType;
        std::uint32_t  aliasID;
        std::int32_t   interruptTarg;
        std::uintptr_t formNumber;  // the number of a form or a reference as the file has it, before it is looked up
    };

    explicit PackageTarget(const PackageTargetRecord& a_record);       // compared: 0x4a5840 in PackageTarget_4a5840.cpp
    explicit PackageTarget(const ShortPackageTargetRecord& a_record);  // compared: 0x4a5930 in PackageTarget_4a5840.cpp

    // Changes the kind of target and, when it differs, resets the target to the default of the new kind.
    void SetTargType(PACK_TARG_TYPE a_type);  // compared: 0x4a5bd0

    std::uint8_t  targType;  // 00
    Target        target;    // 08
    std::int32_t  value;     // 10
    std::uint32_t unk14;     // 14
};
static_assert(offsetof(PackageTarget, target) == 0x08, "PackageTarget::target offset");
static_assert(sizeof(PackageTarget) == 0x18, "PackageTarget size");
