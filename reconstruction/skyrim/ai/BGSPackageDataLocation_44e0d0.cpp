// Source exposure: mixed (the pinned image listing; the executable's run-time type information; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0x44e0d0 BGSPackageDataLocation::LoadPointer
// CI hash: 0x44e0d0 ?LoadPointer@BGSPackageDataLocation@@UEAAXPEAVTESFile@@@Z
#include "BGSPackageDataLocation_44e0d0.h"

// Reads the location of the package from its own record in the file; any other record is left alone.
void BGSPackageDataLocation::LoadPointer(TESFile* a_file)
{
    constexpr std::uint32_t kLocationChunk = 0x54444C50;
    if (a_file->GetTESChunkID() == kLocationChunk) {
        StoredLocation4a3350 stored = {};
        a_file->ReadData(&stored, sizeof(stored));
        a_file->SeekNextSubrecord();
        if (a_file->unk2E9) {
            SwapStoredLocation4a3350(&stored);
        }
        *pointer = PackageLocation(stored);
    }
}
