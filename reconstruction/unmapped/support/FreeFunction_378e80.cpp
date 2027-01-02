// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; the sources the included headers name).
// Code origin: original reconstruction from the pinned image listing; names and layouts as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x378e80 ConsoleFunctions::Function378e80
// Adapted bodies: none
// OpenForReading, a_path, path, len, stream, tryData, dataPath, msg: GUESS(low)
#include "FreeFunction_378e80.h"

#include <cstring>

// Opens a file of the game for reading.
static inline BSResourceNiBinaryStream* OpenForReading(const char* a_path)
{
    return new BSResourceNiBinaryStream(a_path, false, false);
}

// Parses a batch file name, opens it directly or with .txt / Data prefix, and queues it to the console menu.
bool ConsoleFunctions::Function378e80(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
    TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
    std::uint32_t& a_opcodeOffsetPtr)
{
    char path[260];
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj, a_locals, path)) {
        return false;
    }

    const std::size_t len = std::strlen(path);
    if (len == 0) {
        g_consoleLog31dfb70->Function90f1b0(g_emptyFileMsg1841ce8);
        return true;
    }

    BSResourceNiBinaryStream* stream = OpenForReading(path);
    if (!stream || !stream->good()) {
        delete stream;
        bool tryData = true;
        if (len <= 4 || _strnicmp(path + len - 4, g_extension17f709c, 4) != 0) {
            // NOTE: original passes remaining capacity minus 1 as the total buffer size to strcat_s.
            strcat_s(path, sizeof(path) - 1 - len, g_extension17f709c);
            stream = OpenForReading(path);
            if (!stream || !stream->good()) {
                delete stream;
            } else {
                tryData = false;
            }
        }
        if (tryData) {
            char dataPath[260];
            BSsprintf(dataPath, sizeof(dataPath), g_dataFormat1841d08, path);
            stream = OpenForReading(dataPath);
        }
    }

    if (stream && stream->good()) {
        Function90a8c0();
        ConsoleData* const msg = CreateConsoleData_378e80(g_interfaceStrings21a05c8->dataName28);
        // NOTE: original dereferences msg without checking whether CreateConsoleData_378e80 returned null.
        msg->file = stream;
        msg->pickRef = GetHandle(a_thisObj);
        msg->type = 2;
        g_uiMessageQueue21a05c0->AddMessage(g_interfaceStrings21a05c8->menuName90, UI_MESSAGE_TYPE::kUpdate, msg);
    } else {
        g_consoleLog31dfb70->Function90f1b0(g_openFailedMsg1841d18);
        delete stream;
    }

    return true;
}
