// Source exposure: mixed (the pinned image listing; the executable's run-time type information; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSPackageDataLocation: EXE_RTTI; the merged headers of the class have neither this table slot nor the fields of its location
// BGSPackageDataLocation::LoadPointer, BGSPackageDataLocation::pointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged unit skyrim/ai/BGSPackageDataLocation_44e080.h
// PackageLocation, PackageLocation::~PackageLocation, PackageLocation::locType, PackageLocation::rad, PackageLocation::data: CRASHLOGGER_PDB(59818@2026.10.24)
// PackageLocation::PackageLocation, PackageLocation::operator=, PackageLocationData44e0d0, PackageLocationData44e0d0::object, PackageLocationData44e0d0::refHandle, PackageLocationData44e0d0::unk2, PackageLocationData44e0d0::unk3, PackageLocationData44e0d0::unk4, PackageLocationData44e0d0::unk5, PackageLocationData44e0d0::unk6, PackageLocationData44e0d0::unk7: GUESS(low); the image copies the shared word once for each of its eight meanings
// StoredLocation4a3350, StoredLocation4a3350::unk00, StoredLocation4a3350::unk04, StoredLocation4a3350::unk08, SwapStoredLocation4a3350, kLocationChunk, stored, a_stored, a_other, a_file: GUESS(low)
// BGSPackageDataLocation::Slot01, BGSPackageDataLocation::Slot02, BGSPackageDataLocation::Slot03, BGSPackageDataLocation::unk08, TESForm: GUESS(low) STANDIN
// TESFile: from the merged header skyrim/ai/BGSPackageDataRefOLD_44dea0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "BGSPackageDataRefOLD_44dea0.h"

class TESForm;

// The location record as the file stores it.
struct StoredLocation4a3350
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
};
static_assert(sizeof(StoredLocation4a3350) == 0xC, "StoredLocation4a3350 size");

// Turns the byte order of a stored location.
void SwapStoredLocation4a3350(StoredLocation4a3350* a_stored);  // external: 0x4a3350

// What a location points to; its type tells which member holds.
union PackageLocationData44e0d0
{
    TESForm*      object;     // 00
    std::uint32_t refHandle;  // 00
    std::uint32_t unk2;       // 00
    void*         unk3;       // 00
    void*         unk4;       // 00
    std::uint32_t unk5;       // 00
    std::uint32_t unk6;       // 00
    std::uint8_t  unk7;       // 00
};

class PackageLocation
{
public:
    explicit PackageLocation(const StoredLocation4a3350& a_stored);  // external: 0x4a33a0
    virtual ~PackageLocation();                                      // external: 0x4a3460

    PackageLocation& operator=(const PackageLocation& a_other)
    {
        locType = a_other.locType;
        rad = a_other.rad;
        data.object = a_other.data.object;
        data.refHandle = a_other.data.refHandle;
        data.unk2 = a_other.data.unk2;
        data.unk3 = a_other.data.unk3;
        data.unk4 = a_other.data.unk4;
        data.unk5 = a_other.data.unk5;
        data.unk6 = a_other.data.unk6;
        data.unk7 = a_other.data.unk7;
        return *this;
    }

    std::uint8_t              locType;  // 08
    std::uint32_t             rad;      // 0C
    PackageLocationData44e0d0 data;     // 10
};
static_assert(offsetof(PackageLocation, rad) == 0xC, "PackageLocation::rad offset");
static_assert(sizeof(PackageLocation) == 0x18, "PackageLocation size");

class BGSPackageDataLocation
{
public:
    virtual ~BGSPackageDataLocation();         // 00
    virtual void Slot01();                     // 01
    virtual void Slot02();                     // 02
    virtual void Slot03();                     // 03
    virtual void LoadPointer(TESFile* a_file);  // 04, compared: 0x44e0d0

    std::uint8_t     unk08[0x10];  // 08
    PackageLocation* pointer;      // 18
};
static_assert(offsetof(BGSPackageDataLocation, pointer) == 0x18, "BGSPackageDataLocation::pointer offset");
