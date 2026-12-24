// Source exposure: mixed (the run-time type information of the image; CrashLogger PDB names; community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original, from the pinned image listing.
// DialoguePackage: EXE_RTTI STANDIN; a partial view
// TESPackage::LoadGame: CRASHLOGGER_PDB(59818@2026.10.24)
// DialoguePackage::LoadGame: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESPackage, TESForm, TESObjectREFR, TESForm::LookupByID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// LoadBuffer7b9070, LoadBuffer7b9070::LoadHandle, LoadBuffer7b9070::LoadFormID, LoadBuffer7b9070::LoadDataEndian, RefHandle7b9070, CreateRefHandle7b9070, kNullHandle7b9070, kRefCountMask7b9070: GUESS(low)
// a_buffer, a_data, a_elementSize, a_formID, a_handle, a_out, a_reference, a_size, formID, handle, refCount, reference, unk000, unk08, unk20, unkE4, unkE8, unkEC, unkF0, unkF1, value: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct LoadBuffer7b9070
{
    bool LoadHandle(std::uint32_t* a_handle);                                              // callee at 0x442b40
    bool LoadFormID(std::uint32_t& a_formID);                                              // callee at 0x637ab0
    void LoadDataEndian(void* a_data, std::uint32_t a_size, std::uint32_t a_elementSize);  // callee at 0x637e70
};

class TESForm
{
public:
    virtual ~TESForm();

    static TESForm* LookupByID(std::uint32_t a_formID);  // callee at 0x1e5860

    std::uint8_t unk08[0x18];  // 08
};

class TESObjectREFR : public TESForm
{
public:
    std::uint64_t unk20;     // 20
    std::uint32_t refCount;  // 28
};

struct RefHandle7b9070
{
    std::uint32_t value;  // 00
};

void CreateRefHandle7b9070(RefHandle7b9070* a_out, TESObjectREFR* a_reference);  // callee at 0x17e640
extern std::uint32_t kNullHandle7b9070;                                          // 0x219e55c

// The references to an object are counted in the low ten bits.
constexpr std::uint32_t kRefCountMask7b9070 = 0x3FF;

class TESPackage
{
public:
    void LoadGame(LoadBuffer7b9070* a_buffer);  // callee at 0x49d600

    std::uint8_t unk000[0xE4];  // 000
};

class DialoguePackage : public TESPackage
{
public:
    void LoadGame(LoadBuffer7b9070* a_buffer);  // compared: 0x7b9070

    std::uint32_t unkE4;  // e4
    std::uint32_t unkE8;  // e8
    std::uint32_t unkEC;  // ec
    std::uint8_t  unkF0;  // f0
    std::uint8_t  unkF1;  // f1
};
static_assert(offsetof(DialoguePackage, unkE4) == 0xE4, "unkE4 offset");
