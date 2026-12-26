// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbRagdollDriver_ac6f60: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; hkbRagdollDriver, under another name because the merged and generated declarations have no members of these widths
// sub_1409EAFC0, sub_1409EABC0, sub_1409EE060, ragdoll: CRASHLOGGER_PDB(59818@2026.10.24); the sub_ names are placeholders of the PDB
// unk10, unk90, unk98, unkC6, unkC7, unkC8, unkC9, unkCA, unkCB: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "generated/crashlogger_pdb/types/hkReferencedObject.h"

struct hkaRagdollInstance;

class hkbRagdollDriver_ac6f60 : public hkReferencedObject
{
public:
    void sub_1409EAFC0();  // compared: 0xac6f60

    bool sub_1409EABC0() const;  // callee at 0xac6b60, the merged unmapped/support/Objac6b60.h
    void sub_1409EE060();        // callee at 0xaca000

    std::uint64_t       unk10[15];  // 10
    hkaRagdollInstance* ragdoll;    // 88
    void*               unk90;      // 90
    std::uint8_t        unk98[46];  // 98
    std::uint8_t        unkC6;      // C6
    bool                unkC7;      // C7
    bool                unkC8;      // C8
    std::uint8_t        unkC9;      // C9
    bool                unkCA;      // CA
    bool                unkCB;      // CB
};
static_assert(offsetof(hkbRagdollDriver_ac6f60, ragdoll) == 0x88, "hkbRagdollDriver_ac6f60::ragdoll offset");
static_assert(offsetof(hkbRagdollDriver_ac6f60, unkC7) == 0xC7, "hkbRagdollDriver_ac6f60::unkC7 offset");
static_assert(offsetof(hkbRagdollDriver_ac6f60, unkCB) == 0xCB, "hkbRagdollDriver_ac6f60::unkCB offset");
static_assert(sizeof(hkbRagdollDriver_ac6f60) == 0xD0, "hkbRagdollDriver_ac6f60 size");
