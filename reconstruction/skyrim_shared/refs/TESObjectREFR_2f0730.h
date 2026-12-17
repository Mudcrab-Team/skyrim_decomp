// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original; declarations written from the listing and community names
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESForm::GetFormDetailedString, TESForm::GetFormEditorID, TESForm::formID, TESForm::formType, TESObjectREFR, TESObjectREFR::GetSaveParentCell, TESObjectREFR::data, TESObjectREFR::parentCell, OBJ_REFR, OBJ_REFR::objectReference, TESObjectCELL, TESObjectCELL::cellFlags, TESObjectCELL::kInterior, TESObjectCELL::worldSpace, TESWorldSpace, TESBoundObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FORM_ENUM_STRING, formType_raw, formString: CRASHLOGGER_PDB(59818@2026.10.24)
// g_formEnumStrings, FormatString, SlotNN, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESObjectCELL;

struct FORM_ENUM_STRING
{
    std::uint8_t  formType_raw[8];  // 00
    const char*   formString;       // 08
    std::uint32_t formCode;         // 10
    std::uint8_t  unk14[4];         // 14
};
static_assert(sizeof(FORM_ENUM_STRING) == 0x18, "FORM_ENUM_STRING size");

extern FORM_ENUM_STRING g_formEnumStrings[];

std::int32_t FormatString(char* a_buf, std::size_t a_size, const char* a_fmt, ...);

class TESForm
{
public:
    virtual ~TESForm();  // 00
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void GetFormDetailedString(char* a_buf, std::uint32_t a_bufLen);  // 16
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual const char* GetFormEditorID() const;  // 32

    std::uint8_t  unk08[0xC];  // 08
    std::uint32_t formID;      // 14
    std::uint16_t unk18;       // 18
    std::uint8_t  formType;    // 1A
    std::uint8_t  unk1B[0x5];  // 1B
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESBoundObject : public TESForm
{
};

class TESWorldSpace : public TESForm
{
};

class TESObjectCELL : public TESForm
{
public:
    enum : std::uint16_t
    {
        kInterior = 1 << 0
    };

    std::uint8_t   unk20[0x20];     // 20
    std::uint16_t  cellFlags;       // 40
    std::uint8_t   unk42[0xE6];     // 42
    TESWorldSpace* worldSpace;      // 128
};
static_assert(offsetof(TESObjectCELL, worldSpace) == 0x128, "TESObjectCELL::worldSpace offset");

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    std::uint8_t    unk08[0x18];      // 08
};

class TESObjectREFR : public TESForm
{
public:
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot4A();
    virtual void Slot4B();
    virtual void Slot4C();
    virtual void Slot4D();
    virtual void Slot4E();
    virtual void Slot4F();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void Slot5A();
    virtual void Slot5B();
    virtual void Slot5C();
    virtual void Slot5D();
    virtual void Slot5E();
    virtual void Slot5F();
    virtual void Slot60();
    virtual void Slot61();
    virtual void Slot62();
    virtual void Slot63();
    virtual void Slot64();
    virtual void Slot65();
    virtual void Slot66();
    virtual void Slot67();
    virtual void Slot68();
    virtual void Slot69();
    virtual void Slot6A();
    virtual void Slot6B();
    virtual void Slot6C();
    virtual void Slot6D();
    virtual void Slot6E();
    virtual void Slot6F();
    virtual void Slot70();
    virtual void Slot71();
    virtual void Slot72();
    virtual void Slot73();
    virtual void Slot74();
    virtual void Slot75();
    virtual void Slot76();
    virtual void Slot77();
    virtual void Slot78();
    virtual void Slot79();
    virtual void Slot7A();
    virtual void Slot7B();
    virtual void Slot7C();
    virtual void Slot7D();
    virtual void Slot7E();
    virtual void Slot7F();
    virtual void Slot80();
    virtual void Slot81();
    virtual void Slot82();
    virtual void Slot83();
    virtual void Slot84();
    virtual void Slot85();
    virtual void Slot86();
    virtual void Slot87();
    virtual void Slot88();
    virtual void Slot89();
    virtual void Slot8A();
    virtual void Slot8B();
    virtual void Slot8C();
    virtual void Slot8D();
    virtual void Slot8E();
    virtual void Slot8F();
    virtual void Slot90();
    virtual void Slot91();
    virtual void Slot92();
    virtual void Slot93();
    virtual void Slot94();
    virtual void Slot95();
    virtual void Slot96();
    virtual TESObjectCELL* GetSaveParentCell() const;  // 97

    void GetFormDetailedString(char* a_buf, std::uint32_t a_bufLen) override;  // compared: 0x2f0730

    std::uint8_t   unk20[0x20];  // 20
    OBJ_REFR       data;         // 40
    TESObjectCELL* parentCell;   // 60
};
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");
