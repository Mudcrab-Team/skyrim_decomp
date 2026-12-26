// Source exposure: mixed (momusdigital/f4_decomp; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: the compared body is adapted from the Fallout 4 decompilation; types, offsets and callees follow the pinned image listing
// Adapted bodies: ConsoleFunctions::PrintHDRParam, from Cmd_PrintHDRParam_Execute (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140520000_4_o2.cpp:608, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140520000_4_o2.cpp:608
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConsoleFunctions: GUESS(low); a static container for console command handlers; the original owner is unverified
// ConsoleFunctions::PrintHDRParam: CRASHLOGGER_PDB(59818@2026.10.24)
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// a_result: GUESS(low); named after the parameter of CommonLibSSE-NG's SCRIPT_FUNCTION::Execute_t
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// ConsoleLog, ConsoleLog::Function90f1b0: from skyrim/interface/ConsoleLog_90f1b0.h, labelled there
// g_31dfb70: GUESS(low); the console log pointer, as named in the merged unit skyrim_shared/conditions/Script.h
// ImageSpaceManager, ImageSpaceManager::currentBaseData, ImageSpaceManager::overrideBaseData, ImageSpaceBaseData, ImageSpaceBaseData::HDR, ImageSpaceBaseData::Cinematic, ImageSpaceBaseData::Tint, hdr, cinematic, tint, eyeAdaptSpeed, bloomBlurRadius, bloomThreshold, bloomScale, receiveBloomThreshold, white, sunlightScale, skyScale, eyeAdaptStrength, saturation, brightness, contrast, amount, red, green, blue: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the layout of RE/I/ImageSpaceData.h, the manager reduced to its two base-data pointers
// ImageSpaceManager::GetBaseData, g_33d40a0, data: GUESS(low)
// ImageSpaceManager::unk00: GUESS(low); the bytes before the base data, not the 8-byte member CommonLibSSE-NG has under this name
// g_setting20d7d08, g_setting20d7cf0, g_setting20d7630, g_setting20d7cd8, g_setting20d7d80, g_setting20d7d98: GUESS(low); the values of the global boost and scale settings, named by their addresses
// g_format1841850, g_format1841888, g_format18418c8, g_format18418e8, g_format1841918, g_format1841958, g_format1841988, g_format18419b0, g_format1841a00: GUESS(low); message formats, named by their addresses
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/interface/ConsoleLog_90f1b0.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;
class TESObjectREFR;

// One set of image space values.
struct ImageSpaceBaseData
{
    struct HDR
    {
        float eyeAdaptSpeed;          // 00
        float bloomBlurRadius;        // 04
        float bloomThreshold;         // 08
        float bloomScale;             // 0C
        float receiveBloomThreshold;  // 10
        float white;                  // 14
        float sunlightScale;          // 18
        float skyScale;               // 1C
        float eyeAdaptStrength;       // 20
    };

    struct Cinematic
    {
        float saturation;  // 00
        float brightness;  // 04
        float contrast;    // 08
    };

    struct Tint
    {
        float amount;  // 00
        float red;     // 04
        float green;   // 08
        float blue;    // 0C
    };

    HDR       hdr;        // 00
    Cinematic cinematic;  // 24
    Tint      tint;       // 30
};
static_assert(sizeof(ImageSpaceBaseData) == 0x40, "ImageSpaceBaseData size");

class ImageSpaceManager
{
public:
    // The values in use: the override when one is set, else the current ones.
    const ImageSpaceBaseData* GetBaseData() const { return overrideBaseData ? overrideBaseData : currentBaseData; }

    std::uint8_t        unk00[0xA8];       // 00
    ImageSpaceBaseData* currentBaseData;   // A8
    ImageSpaceBaseData* overrideBaseData;  // B0
};
static_assert(offsetof(ImageSpaceManager, currentBaseData) == 0xA8, "ImageSpaceManager::currentBaseData offset");

extern ImageSpaceManager* g_33d40a0;
extern float g_setting20d7d08;
extern float g_setting20d7cf0;
extern float g_setting20d7630;
extern float g_setting20d7cd8;
extern float g_setting20d7d80;
extern float g_setting20d7d98;

extern ConsoleLog* g_31dfb70;
extern const char  g_format1841850[];
extern const char  g_format1841888[];
extern const char  g_format18418c8[];
extern const char  g_format18418e8[];
extern const char  g_format1841918[];
extern const char  g_format1841958[];
extern const char  g_format1841988[];
extern const char  g_format18419b0[];
extern const char  g_format1841a00[];

class Script
{
public:
    static bool ParseParameters(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, std::uint32_t& a_opcodeOffsetPtr,
                                TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj,
                                ScriptLocals* a_locals, ...);  // compared callee: 0x344ca0
};

class ConsoleFunctions
{
public:
    static bool PrintHDRParam(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                              TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                              std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x3769c0
};
