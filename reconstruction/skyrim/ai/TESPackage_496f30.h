// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names and layout).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESPackage, TESDataHandler, formID, packData, packFlags, PACKAGE_DATA, AddChange, RemoveChange: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESDataHandler::IsFormIDCreated: CRASHLOGGER_PDB(59818@2026.10.24)
// TESPackage::Function496f30, TESDataHandler::singleton, kNeverRunRuntime, pad08, pad18, Slot1, Slot2, Slot3, Slot4, Slot5, Slot6, Slot7, Slot8, Slot9: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESDataHandler
{
public:
    static TESDataHandler* singleton;

    bool IsFormIDCreated(std::uint32_t a_formID);
};

struct PACKAGE_DATA
{
    std::uint32_t packFlags;  // 00
};

class TESPackage
{
public:
    static constexpr std::uint32_t kNeverRunRuntime = 1u << 16;

    virtual ~TESPackage();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void AddChange(std::uint32_t a_change);
    virtual void RemoveChange(std::uint32_t a_change);

    void Function496f30(bool a_set);  // compared: 0x496f30

    std::uint8_t  pad08[0xC];
    std::uint32_t formID;  // 14
    std::uint8_t  pad18[0x8];
    PACKAGE_DATA  packData;  // 20
};
