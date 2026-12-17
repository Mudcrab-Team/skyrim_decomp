// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, TESObjectCELL, TESForm, ExtraDataList, BSExtraData, ExtraLargeRefOwnerCells: EXE_RTTI
// ExtraDataType, kLargeRefOwnerCells, formFlags, kEmpty, GetFullLODRef, parentCell, extraList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::Function291110, ExtraDataList::GetByType17e840, ExtraLargeRefOwnerCells::Function292ef0, IsEmptyFlagSet, g_counter2079eb0, g_counter207b628, a_ref, a_result, result, unkNN: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

enum class ExtraDataType
{
    kLargeRefOwnerCells = 0xA5
};

class BSExtraData
{
public:
    virtual ~BSExtraData();
};

class ExtraLargeRefOwnerCells : public BSExtraData
{
public:
    void Function292ef0(bool& a_result);
};

class ExtraDataList
{
public:
    BSExtraData* GetByType17e840(ExtraDataType type) const;
};

class TESForm
{
public:
    static constexpr std::uint32_t kEmptyShift = 13;

    virtual ~TESForm();

    bool IsEmptyFlagSet() const { return (formFlags >> kEmptyShift) & 1; }

    std::uint8_t unk08[0x8];
    // 10
    std::uint32_t formFlags;
    std::uint8_t unk14[0xC];
};
static_assert(sizeof(TESForm) == 0x20, "form size");

class TESObjectCELL : public TESForm
{
};

// Two counters compared before the cell is asked; their meaning is unknown.
extern std::uint32_t g_counter2079eb0;
extern std::uint32_t g_counter207b628;

class TESObjectREFR
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Unk_13();
    virtual void Unk_14();
    virtual void Unk_15();
    virtual void Unk_16();
    virtual void Unk_17();
    virtual void Unk_18();
    virtual void Unk_19();
    virtual void Unk_1A();
    virtual void Unk_1B();
    virtual void Unk_1C();
    virtual void Unk_1D();
    virtual void Unk_1E();
    virtual void Unk_1F();
    virtual void Unk_20();
    virtual void Unk_21();
    virtual void Unk_22();
    virtual void Unk_23();
    virtual void Unk_24();
    virtual void Unk_25();
    virtual void Unk_26();
    virtual void Unk_27();
    virtual void Unk_28();
    virtual void Unk_29();
    virtual void Unk_2A();
    virtual void Unk_2B();
    virtual void Unk_2C();
    virtual void Unk_2D();
    virtual void Unk_2E();
    virtual void Unk_2F();
    virtual void Unk_30();
    virtual void Unk_31();
    virtual void Unk_32();
    virtual void Unk_33();
    virtual void Unk_34();
    virtual void Unk_35();
    virtual void Unk_36();
    virtual void Unk_37();
    virtual void Unk_38();
    virtual void Unk_39();
    virtual void Unk_3A();
    virtual void Unk_3B();
    virtual void Unk_3C();
    virtual void Unk_3D();
    virtual void Unk_3E();
    virtual void Unk_3F();
    virtual void Unk_40();
    virtual void Unk_41();
    virtual void Unk_42();
    virtual bool GetFullLODRef() const;  // 43

    static bool Function291110(TESObjectREFR* a_ref);

    std::uint8_t unk08[0x58];
    // 60
    TESObjectCELL* parentCell;
    std::uint8_t unk68[0x8];
    // 70
    ExtraDataList extraList;
};
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "parent cell offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "extra list offset");
