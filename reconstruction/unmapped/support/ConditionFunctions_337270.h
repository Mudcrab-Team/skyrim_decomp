// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR: EXE_RTTI
// ConsoleLog, ConsoleLog::Print: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::formType: CRASHLOGGER_PDB(59818@2026.10.24)
// g_consoleLog, __declspec, unk000, unk01B, currentSpell, ConditionFunctions, IsCurrentSpell: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

class ConsoleLog
{
public:
    std::int32_t Print(const char* a_format, ...);  // callee at 0x90f1b0
};
extern ConsoleLog* g_consoleLog;
extern __declspec(thread) bool g_consoleOutput_tls_0x600;
class TESObjectREFR
{
public:
    std::uint8_t unk000[0x1A];     // 000
    std::uint8_t formType;         // 01A
    std::uint8_t unk01B[0x1AD];    // 01B
    void*        currentSpell[4];  // 1C8
};
struct ConditionFunctions
{
    static bool IsCurrentSpell(TESObjectREFR* a_ref, void* a_param1, void* a_param2, double& a_result);
};
