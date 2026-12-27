// Source exposure: mixed (names and declarations from momusdigital/f4_decomp@ac7151ed; unmapped/support/Obj34a230.h, unmapped/support/Obj386df0.h and skyrim_shared/refs/TESObjectREFR_2e3f00.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x386c70 ScriptRunner_386c70::EndianNextLine
// CI hash: 0x386c70 ?EndianNextLine@ScriptRunner_386c70@@QEAA_NPEAVScript_386c70@@AEAW4SCRIPT_OUTPUT_386c70@@AEAIAEAHPEAPEAVTESObjectREFR_386c70@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140550000_7_o2.cpp:183
// Adapted bodies: ScriptRunner_386c70::EndianNextLine, from src/f4staging/f4blk_140550000_7_o2.cpp (0x140557340) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "ScriptRunner_386c70.h"

// Reads the next line of a script: the code, the referenced object for a reference call and the line length.
// Reports an error and returns false when the object of a call is missing and it is no reference variable.
bool ScriptRunner_386c70::EndianNextLine(Script_386c70* apScript, SCRIPT_OUTPUT_386c70& aeNextExp, std::uint32_t& auiDataOffset, int& aiLineSize,
    TESObjectREFR** appRefObject)
{
    aiLineSize = 0;
    aeNextExp = static_cast<SCRIPT_OUTPUT_386c70>(*reinterpret_cast<const std::int16_t*>(&apScript->m_data[auiDataOffset]));
    auiDataOffset += sizeof(std::int16_t);
    if (aeNextExp == SCRIPT_OUTPUT_REF_386c70) {
        const std::int32_t index = *reinterpret_cast<const std::int16_t*>(&apScript->m_data[auiDataOffset]);
        auiDataOffset += sizeof(std::int16_t);
        ScriptReference_386c70* found = apScript->Function344b80(index, m_currentVars);
        if (found && found->pForm) {
            *appRefObject = dynamic_cast<TESObjectREFR*>(found->pForm);
        }
        aeNextExp = static_cast<SCRIPT_OUTPUT_386c70>(*reinterpret_cast<const std::int16_t*>(&apScript->m_data[auiDataOffset]));
        auiDataOffset += sizeof(std::int16_t);
        if (!*appRefObject && (!found || found->uiVariableID == 0)) {
            Obj386df0* log = reinterpret_cast<Obj386df0*>(this);
            Target386df0* target = reinterpret_cast<Target386df0*>(apScript);
            ScriptFunction_386c70* func = reinterpret_cast<ScriptFunction_386c70*>(Obj34a230::LocateCommand(aeNextExp));
            if (func) {
                log->ReportError(target, g_format1844e20, func->pFunctionName, apScript->GetFormEditorID());
            } else {
                log->ReportError(target, g_format1844e70, apScript->GetFormEditorID());
            }
            return false;
        }
    } else {
        *appRefObject = nullptr;
    }
    aiLineSize = *reinterpret_cast<const std::int16_t*>(&apScript->m_data[auiDataOffset]);
    auiDataOffset += sizeof(std::int16_t);
    return true;
}
