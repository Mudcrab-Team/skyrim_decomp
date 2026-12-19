// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original stand-in declarations for this unit; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESObjectREFR, TESObjectCELL, Actor, LoadedRefData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::formFlags, TESForm::formType, TESObjectREFR::parentCell, TESObjectREFR::loadedData, TESObjectCELL::cellFlags, FormType::ActorCharacter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::SetParentCell: CRASHLOGGER_PDB(59818@2026.10.24) SYMBOLS(fo4-pdb)
// TESObjectREFR::baseObject, TESObjectREFR::AsActor2f3e70, TESForm::TestFlag, TestBit2f3e70, TESObjectCELL::HasWater2f3e70, TESObjectREFR::IsTracked2f3e70, LoadedRefData::waterHeight, CellManager2f3e70, g_cellManager219e5e8, g_defaultWaterHeight17f4248, Function*, kFormType26, kFlag*, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm
{
public:
    bool TestFlag(std::uint32_t a_bit) const { return (formFlags >> a_bit) & 1; }

    // 00
    void*         vtable;
    // 08
    std::uint8_t  unk08[0x8];
    // 10
    std::uint32_t formFlags;
    // 14
    std::uint32_t formID;
    // 18
    std::uint16_t unk18;
    // 1A
    std::uint8_t  formType;
    // 1B
    std::uint8_t  unk1B;
};

class TESObjectREFR;

inline bool TestBit2f3e70(std::uint8_t a_flags, std::uint32_t a_bit) { return (static_cast<std::uint8_t>(a_flags >> a_bit) & 1) != 0; }

class TESObjectCELL : public TESForm
{
public:
    void* Function2be360();
    float Function2bee00();
    void  Function2c9740();
    void  Function2c9760();
    void  Function2c97e0();
    void  Function2c9800();
    void  Function2c9880(TESObjectREFR* a_ref);
    void  Function2c9900(TESObjectREFR* a_ref);

    bool HasWater2f3e70() const { return TestBit2f3e70(cellFlags, 1); }

    // 20
    std::uint8_t unk20[0x20];
    // 40
    std::uint8_t cellFlags;
};
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x40, "cellFlags offset");

class LoadedRefData2f3e70
{
public:
    // 00
    std::uint8_t unk00[0x20];
    // 20
    float waterHeight;
};

class CellManager2f3e70
{
public:
    bool Function196600(TESObjectREFR* a_ref);
};
extern CellManager2f3e70* g_cellManager219e5e8;
extern const float        g_defaultWaterHeight17f4248;

class Actor;

constexpr std::uint8_t  kFormTypeActor2f3e70 = 0x3E;
constexpr std::uint8_t  kFormType26 = 0x26;
constexpr std::uint32_t kFlag8000 = 0x8000;

class TESObjectREFR : public TESForm
{
public:
    void SetParentCell(TESObjectCELL* a_cell);

    Actor* AsActor2f3e70() { return formType == kFormTypeActor2f3e70 ? reinterpret_cast<Actor*>(this) : nullptr; }
    bool   IsTracked2f3e70() const
    {
        TESForm* base = baseObject;
        return ((formFlags & kFlag8000) || (base && base->TestFlag(15))) && !base->TestFlag(6) && base->formType != kFormType26;
    }

    // 20
    std::uint8_t   unk20[0x20];
    // 40
    TESForm*       baseObject;
    // 48
    std::uint8_t   unk48[0x18];
    // 60
    TESObjectCELL* parentCell;
    // 68
    LoadedRefData2f3e70* loadedData;
};
static_assert(offsetof(TESObjectREFR, baseObject) == 0x40, "baseObject offset");
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "parentCell offset");
static_assert(offsetof(TESObjectREFR, loadedData) == 0x68, "loadedData offset");
