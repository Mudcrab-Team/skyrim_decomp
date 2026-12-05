// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// BGSReferenceEffect, BGSReferenceEffect::BGSReferenceEffect: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm, TESForm::Constructor: CRASHLOGGER_PDB(59818@2026.10.24); base constructor call
// unk08, unk10, unk18, unk1B, unk1C, formType, TypedForm, Data, data, unk00, unk08, unk10: GUESS(low); unknown fields named by their offsets
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm
{
public:
    TESForm();
    virtual ~TESForm();

    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint16_t unk18;
    std::uint8_t  formType;
    std::uint8_t  unk1B;
    std::uint32_t unk1C;
};
static_assert(sizeof(TESForm) == 0x20, "TESForm layout");

class TypedForm : public TESForm
{
public:
    TypedForm(std::uint8_t a_formType) : TESForm() { formType = a_formType; }
};

class BGSReferenceEffect : public TypedForm
{
public:
    struct Data
    {
        Data() : unk00(0), unk08(0), unk10(0) {}

        std::uint64_t unk00;  // 00
        std::uint64_t unk08;  // 08
        std::uint32_t unk10;  // 10
    };

    BGSReferenceEffect();
    virtual ~BGSReferenceEffect();

    Data data;  // 20
};
static_assert(offsetof(BGSReferenceEffect, data) == 0x20, "BGSReferenceEffect data offset");
