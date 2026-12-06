// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 layout hints).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// BGSFootstep, BGSFootstep::BGSFootstep: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm, TESForm::TESForm (stand-in base, declared only): CRASHLOGGER_PDB(59818@2026.10.24)
// TagString, pImpactSet: SYMBOLS(fo4-pdb)
// unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSImpactDataSet;

// Stand-in for the base form; only the constructor is declared here.
// TESForm::TESForm: CRASHLOGGER_PDB(59818@2026.10.24)
// unk08, unk1B: GUESS(low); storage, offsets not named
// formType: GUESS(low)
class TESForm
{
public:
    TESForm();
    virtual ~TESForm();  // 00
    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;  // 1A
    std::uint8_t unk1B[0x5];  // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm stand-in size");

// Stand-in for the interned string handle; its default constructor sets it to null.
// BSFixedString, data: GUESS(low)
class BSFixedString
{
public:
    BSFixedString() : data(nullptr) {}

    const char* data;  // 00
};

// BGSFootstep, BGSFootstep::BGSFootstep: CRASHLOGGER_PDB(59818@2026.10.24)
// TagString: SYMBOLS(fo4-pdb)
class BGSFootstep : public TESForm
{
public:
    BGSFootstep();

    BSFixedString TagString;  // 20
    BGSImpactDataSet* pImpactSet;  // 28
};
static_assert(offsetof(BGSFootstep, TagString) == 0x20, "BGSFootstep::TagString offset");
static_assert(offsetof(BGSFootstep, pImpactSet) == 0x28, "BGSFootstep::pImpactSet offset");
