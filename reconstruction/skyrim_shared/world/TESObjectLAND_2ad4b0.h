// Source exposure: mixed (CrashLogger PDB names; the merged AutoMemContext.h with its own sources; community headers through the merged TESObjectLAND.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectLAND_2ad4b0: EXE_RTTI; the class is TESObjectLAND
// TESObjectLAND_2ad4b0::LoadLand, TESObjectLAND_2ad4b0::ReadLandDataFromFile, TESObjectLAND_2ad4b0::BuildLand3D: CRASHLOGGER_PDB(59818@2026.10.24)
// TESFile, TESObjectLAND_2ad4b0::GetFile: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG declares GetFile on TESForm
// TESObjectLAND_2ad4b0::AllocateLoadedData, TESObjectLAND_2ad4b0::DataFlag, TESObjectLAND_2ad4b0::IsUnk400, TESObjectLAND_2ad4b0::HasMesh, g_byte219e5f6, a_build3D, a_arg2: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstdint>

#include "TESObjectLAND.h"

class TESFile;

// When set, no land geometry is built.
extern bool g_byte219e5f6;

// The merged TESObjectLAND lacks the loading functions.
class TESObjectLAND_2ad4b0 : public TESObjectLAND
{
public:
    // Bits of data that LoadLand reads or sets.
    enum DataFlag : std::uint32_t
    {
        kHasFileData = 0x7,
        kLoaded = 0x8
    };

    bool LoadLand(bool a_build3D, bool a_arg2);  // compared: 0x2ad4b0

    TESFile* GetFile(std::int32_t a_index = -1) const;  // callee at 0x1e5ae0
    bool     AllocateLoadedData();                      // callee at 0x2b2a80
    bool     ReadLandDataFromFile();                    // callee at 0x2ad5c0
    void     BuildLand3D(bool a_arg1);                  // callee at 0x2ae650

    // Whether bit 10 of data is set.
    bool IsUnk400() const { return static_cast<std::uint8_t>((data >> 10) & 1); }

    // Whether the first quadrant has its mesh; the merged LoadedLandData has no mesh member at its start.
    bool HasMesh() const { return *reinterpret_cast<void* const*>(loadedData) != nullptr; }
};
