// Source exposure: mixed (names and declarations from momusdigital/f4_decomp@ac7151ed; unmapped/support/Obj34a230.h, unmapped/support/Obj386df0.h and skyrim_shared/refs/TESObjectREFR_2e3f00.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// ScriptRunner_386c70::EndianNextLine: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); name chosen here, body adapted from the file named in the .cpp
// ScriptRunner_386c70, Script_386c70, ScriptReference_386c70, ScriptFunction_386c70, SCRIPT_OUTPUT_386c70, SCRIPT_OUTPUT_REF_386c70, GetFormEditorID, m_data, m_currentVars, pForm, uiVariableID, pFunctionName, apScript, aeNextExp, auiDataOffset, aiLineSize, appRefObject: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// Function344b80, g_format1844e20, g_format1844e70, unk00, unk08, unk20, Unk_00 to Unk_31, id, vars: GUESS(low)
// Obj34a230, LocateCommand: from unmapped/support/Obj34a230.h, labelled there
// Obj386df0, Target386df0, ReportError: from unmapped/support/Obj386df0.h, labelled there
// TESForm, TESObjectREFR: from skyrim_shared/refs/TESObjectREFR_2e3f00.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "Obj34a230.h"
#include "Obj386df0.h"
#include "../../skyrim_shared/refs/TESObjectREFR_2e3f00.h"

extern const char g_format1844e20[];  // 0x1844e20, not yet defined in this repository
extern const char g_format1844e70[];  // 0x1844e70, not yet defined in this repository

// The number that opens a script line.
enum SCRIPT_OUTPUT_386c70
{
    SCRIPT_OUTPUT_REF_386c70 = 0x1C
};

// The part of a script's referenced object that the code reads.
struct ScriptReference_386c70
{
    std::uint8_t unk00[0x10];  // 00
    TESForm* pForm;  // 10
    std::uint32_t uiVariableID;  // 18
};
static_assert(offsetof(ScriptReference_386c70, pForm) == 0x10, "pForm offset");

// The start of a script command table entry.
struct ScriptFunction_386c70
{
    const char* pFunctionName;  // 00
};

// Partial view of a script.
class Script_386c70
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B
    virtual void Unk_0C();  // 0C
    virtual void Unk_0D();  // 0D
    virtual void Unk_0E();  // 0E
    virtual void Unk_0F();  // 0F
    virtual void Unk_10();  // 10
    virtual void Unk_11();  // 11
    virtual void Unk_12();  // 12
    virtual void Unk_13();  // 13
    virtual void Unk_14();  // 14
    virtual void Unk_15();  // 15
    virtual void Unk_16();  // 16
    virtual void Unk_17();  // 17
    virtual void Unk_18();  // 18
    virtual void Unk_19();  // 19
    virtual void Unk_1A();  // 1A
    virtual void Unk_1B();  // 1B
    virtual void Unk_1C();  // 1C
    virtual void Unk_1D();  // 1D
    virtual void Unk_1E();  // 1E
    virtual void Unk_1F();  // 1F
    virtual void Unk_20();  // 20
    virtual void Unk_21();  // 21
    virtual void Unk_22();  // 22
    virtual void Unk_23();  // 23
    virtual void Unk_24();  // 24
    virtual void Unk_25();  // 25
    virtual void Unk_26();  // 26
    virtual void Unk_27();  // 27
    virtual void Unk_28();  // 28
    virtual void Unk_29();  // 29
    virtual void Unk_2A();  // 2A
    virtual void Unk_2B();  // 2B
    virtual void Unk_2C();  // 2C
    virtual void Unk_2D();  // 2D
    virtual void Unk_2E();  // 2E
    virtual void Unk_2F();  // 2F
    virtual void Unk_30();  // 30
    virtual void Unk_31();  // 31
    virtual const char* GetFormEditorID();  // 32

    // Not reconstructed here; guess: looks up the referenced object with this number.
    ScriptReference_386c70* Function344b80(std::int32_t id, void* vars);

    std::uint8_t unk08[0x38];  // 08
    std::uint8_t* m_data;  // 40
};
static_assert(offsetof(Script_386c70, m_data) == 0x40, "m_data offset");

// Partial view of the script runner.
class ScriptRunner_386c70
{
public:
    bool EndianNextLine(Script_386c70* apScript, SCRIPT_OUTPUT_386c70& aeNextExp, std::uint32_t& auiDataOffset, int& aiLineSize,
        TESObjectREFR** appRefObject);

    std::uint8_t unk00[0x10];  // 00
    void* m_currentVars;  // 10
};
static_assert(offsetof(ScriptRunner_386c70, m_currentVars) == 0x10, "m_currentVars offset");
