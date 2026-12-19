// Source exposure: mixed (community headers; CrashLogger PDB names; sibling symbol files; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, BSExtraData: EXE_RTTI
// TESObjectREFR::AddTeleport, ExtraDataList::GetTeleportData, MemoryManager::EnsureInit, MemoryManager::Allocate: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::AddTeleport, DoorTeleportData: SYMBOLS(tesv-2013-map)
// TESForm::AddChange, ExtraDataList, TESObjectREFR::extraList, DoorTeleportData::linkedDoor, DoorTeleportData::position, DoorTeleportData::rotation, DoorTeleportData::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::SetTeleportData, kTeleportChangeFlag, MemMgrGuard_369ac98, MemMgrInst_369a810, MemMgrEnsure_cde810, MemMgrAlloc_cde250, Slot*, unk*, pad*, data: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" {
    extern std::uint32_t MemMgrGuard_369ac98;
    extern std::uint8_t MemMgrInst_369a810[1];
    void __cdecl MemMgrEnsure_cde810(void* self, std::uint32_t* state);
    void* __cdecl MemMgrAlloc_cde250(void* self, std::size_t size, std::uint32_t align, bool alignReq);
}

// Where a door leads: the linked door and the spot and facing on arrival.
class DoorTeleportData
{
public:
    // Comes from the game heap, whose singleton is initialised on first use.
    static void* operator new(std::size_t a_size) throw()
    {
        if (MemMgrGuard_369ac98 != 2u) {
            MemMgrEnsure_cde810(MemMgrInst_369a810, &MemMgrGuard_369ac98);
        }
        return MemMgrAlloc_cde250(MemMgrInst_369a810, a_size, 0u, false);
    }

    DoorTeleportData();

    // 00
    std::uint32_t linkedDoor;
    // 04
    float position[3];
    // 10
    float rotation[3];
    // 1C
    std::uint8_t flags;
    std::uint8_t pad1D[3];
};
static_assert(sizeof(DoorTeleportData) == 0x20, "teleport data size");

class ExtraDataList
{
public:
    DoorTeleportData* GetTeleportData();
    void SetTeleportData(DoorTeleportData* data);

    // 00
    std::uint8_t unk00[0x20];
};

class TESObjectREFR
{
public:
    enum : std::uint32_t
    {
        kTeleportChangeFlag = 0x20000
    };

    virtual ~TESObjectREFR();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    // 0A
    virtual void AddChange(std::uint32_t changeFlags);

    // The reference's teleport data, made and recorded as a change when it has none yet.
    DoorTeleportData* AddTeleport();

    std::uint8_t unk08[0x68];
    // 70
    ExtraDataList extraList;
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "extra list offset");
