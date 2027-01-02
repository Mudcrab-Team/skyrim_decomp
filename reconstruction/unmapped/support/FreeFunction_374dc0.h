// Source exposure: mixed (community declarations; the pinned image listing; the included headers, labelled there).
// Code origin: original reconstruction written from the pinned image listing; the console command signature follows bsscript/ConsoleFunctions_37e3f0.h and PlaceAtMe follows bsscript/CharacterFileFinder_384070.h (this project, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ConsoleFunctions_374dc0, Exec_374dc0, RefHandle_374dc0, RefSmartPtr_374dc0, GetFormID_374dc0, PlaceAtMe362ab0, GetDefaultObject_374dc0, IsFurniture_2ffa40, Function302060: GUESS(low) STANDIN
// g_31dfb70, g_player3230778, g_selectedRefHandle_325606c, kText1843550, kFmt18433d0, kFmt1843418, kFmt1843448, kText1843480, kFmt18434d0, kDefaultNpcIndex, kFormTypeNpc, kFormTypeActor, singleton: GUESS(low)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_result, a_opcodeOffsetPtr, a_out, a_ref, a_form, a_count, a_distance, a_direction, a_scale, a_persist, a_target, a_flag, a_index: GUESS(low)
// form, selectedHandle, selectedRef, placedHandle, placedRef, actor: GUESS(low)
// TESForm, BGSDefaultObjectManager, FormType, FormID, ConsoleLog, Function90f1b0, BSHandleRefObject, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: from the included headers, labelled there
#pragma once

#include <cstdint>

#include "skyrim/interface/ConsoleLog_90f1b0.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"
#include "skyrim_shared/world/BGSDefaultObjectManager.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;

class TESObjectREFR :
    public TESForm,
    public BSHandleRefObject
{
public:
    bool IsFurniture_2ffa40();                                      // callee at 0x2ffa40
    void Function302060(TESObjectREFR* a_target, bool a_flag);      // callee at 0x302060
};

using RefHandle_374dc0 = BSPointerHandle<TESObjectREFR>;
using RefSmartPtr_374dc0 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

extern ConsoleLog*      g_31dfb70;                    // data at 0x31dfb70
extern TESObjectREFR*   g_player3230778;              // data at 0x3230778
extern RefHandle_374dc0 g_selectedRefHandle_325606c;  // data at 0x325606c

extern const char kText1843550[];  // data at 0x1843550
extern const char kFmt18433d0[];   // data at 0x18433d0
extern const char kFmt1843418[];   // data at 0x1843418
extern const char kFmt1843448[];   // data at 0x1843448
extern const char kText1843480[];  // data at 0x1843480
extern const char kFmt18434d0[];   // data at 0x18434d0

constexpr std::uint32_t kDefaultNpcIndex = 0x162;
constexpr FormType      kFormTypeNpc = static_cast<FormType>(0x2B);
constexpr FormType      kFormTypeActor = static_cast<FormType>(0x3E);

class Script
{
public:
    static bool ParseParameters(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, std::uint32_t& a_opcodeOffsetPtr,
                                TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj,
                                ScriptLocals* a_locals, ...);  // callee at 0x344ca0
};

RefHandle_374dc0& PlaceAtMe362ab0(RefHandle_374dc0& a_out, TESObjectREFR* a_ref, TESForm* a_form, std::uint32_t a_count,
                                  std::int32_t a_distance, std::int32_t a_direction, float a_scale, bool a_persist);  // callee at 0x362ab0

inline ConsoleLog* ConsoleLog::GetSingleton()
{
    return g_31dfb70;
}

inline FormID GetFormID_374dc0(const TESForm* a_form)
{
    return a_form->formID;
}

inline TESForm* GetDefaultObject_374dc0(std::uint32_t a_index)
{
    static BGSDefaultObjectManager singleton;
    return singleton.objectInit[a_index] ? singleton.objects[a_index] : nullptr;
}

class ConsoleFunctions_374dc0
{
public:
    static bool Exec_374dc0(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                            TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                            std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x374dc0
};
