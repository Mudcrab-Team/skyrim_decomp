// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations; the pinned image listing; through Script_343d00.h, community declarations and CrashLogger PDB names; through ConsoleLog_90f1b0.h, community declarations)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConsoleCommand, ConsoleCommand::CloseFile: CRASHLOGGER_PDB(59818@2026.10.24)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_result, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameters of a script command handler
// TESDataHandler, TESFile: EXE_RTTI
// TESDataHandler::FindModByFileName_14016D1B0, TESFile::CloseTES: CRASHLOGGER_PDB(59818@2026.10.24)
// a_fileName, TESDataHandler::Function1c2290, a_arg1, a_force, g_dataHandler219ded8, g_format1841008, g_format1841020, g_format1841040, name, file: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own.
#pragma once

#include "../../bsscript/Script_343d00.h"

#include <cstdint>

class TESFile
{
public:
    bool CloseTES(bool a_force);
};

class TESDataHandler
{
public:
    TESFile* FindModByFileName_14016D1B0(const char* a_fileName) const;
    void     Function1c2290(bool a_arg1);
};
extern TESDataHandler* g_dataHandler219ded8;

extern const char g_format1841008[];
extern const char g_format1841020[];
extern const char g_format1841040[];

class ConsoleCommand
{
public:
    static bool CloseFile(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj,
                    Script* a_scriptObj, ScriptLocals* a_locals, double& a_result, std::uint32_t& a_opcodeOffsetPtr);
};
