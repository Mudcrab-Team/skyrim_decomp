// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original, from the pinned image listing.
// Character::sub_1405FA460, CreateRefHandleId: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm::AddChange: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the slot at 0x50 of the vtable is the listing's
// Character, TESObjectREFR, ObjectRefHandle, ExtraDataList, native, refCount, extraList, Function1628a0, Slot00 to Slot48, GetHandle, g_emptyHandle219e55c, a_ref, a_value, unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ObjectRefHandle {
    std::uint32_t native;
};

class TESObjectREFR;

extern ObjectRefHandle g_emptyHandle219e55c;
void CreateRefHandleId(ObjectRefHandle& a_out, TESObjectREFR* a_ref);

class TESObjectREFR {
public:
    ObjectRefHandle GetHandle() {
        ObjectRefHandle handle;
        if ((refCount & 0x3FF) == 0) {
            handle = g_emptyHandle219e55c;
        } else {
            CreateRefHandleId(handle, this);
        }
        return handle;
    }

    std::uint8_t unk08[0x28];
    std::uint32_t refCount;
};

class ExtraDataList {
public:
    void Function1628a0(const ObjectRefHandle& a_handle, float a_value);

    std::uint64_t unk00;
};

class Character {
public:
    virtual void Slot00();
    virtual void Slot08();
    virtual void Slot10();
    virtual void Slot18();
    virtual void Slot20();
    virtual void Slot28();
    virtual void Slot30();
    virtual void Slot38();
    virtual void Slot40();
    virtual void Slot48();
    virtual bool AddChange(std::uint32_t a_changeFlags);

    void sub_1405FA460(TESObjectREFR* a_ref, float a_value);

    std::uint8_t unk08[0x68];
    ExtraDataList extraList;
};

static_assert(offsetof(Character, extraList) == 0x70, "Character::extraList offset");
static_assert(offsetof(TESObjectREFR, refCount) == 0x28, "TESObjectREFR::refCount offset");
