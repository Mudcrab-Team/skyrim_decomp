// Source exposure: mixed (community declarations; the pinned image listing; the included headers, labelled there).
// Code origin: original reconstruction written from the pinned image listing; the console command signature follows bsscript/ConsoleFunctions_37e3f0.h and PlaceAtMe follows bsscript/CharacterFileFinder_384070.h (this project, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x374dc0 ConsoleFunctions_374dc0::Exec_374dc0
// Adapted bodies: none.
#include "FreeFunction_374dc0.h"

// Spawns an NPC (defaulting to the default-object entry 0x162) near the player and activates the selected furniture reference with it.
bool ConsoleFunctions_374dc0::Exec_374dc0(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                          TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                                          std::uint32_t& a_opcodeOffsetPtr)
{
    a_result = 0.0;
    TESForm* form = nullptr;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj, a_locals, &form)) {
        return false;
    }

    if (!form) {
        form = GetDefaultObject_374dc0(kDefaultNpcIndex);
        if (!form) {
            ConsoleLog::GetSingleton()->Function90f1b0(kText1843550);
            return true;
        }
    }

    if (form->formType == kFormTypeNpc) {
        const RefHandle_374dc0   selectedHandle = g_selectedRefHandle_325606c;
        const RefSmartPtr_374dc0 selectedRef(selectedHandle);
        if (selectedRef) {
            if (selectedRef->IsFurniture_2ffa40()) {
                RefHandle_374dc0         placedHandle;
                const RefSmartPtr_374dc0 placedRef(PlaceAtMe362ab0(placedHandle, g_player3230778, form, 1, 0, 0, 1.0f, false));
                if (placedRef) {
                    TESObjectREFR* const actor = (placedRef->formType == kFormTypeActor) ? placedRef.get() : nullptr;
                    if (actor) {
                        actor->Function302060(selectedRef.get(), false);
                        a_result = 1.0;
                    } else {
                        ConsoleLog::GetSingleton()->Function90f1b0(
                            kFmt18433d0,
                            form->GetFormEditorID(),
                            GetFormID_374dc0(form),
                            placedRef->GetFormEditorID(),
                            GetFormID_374dc0(placedRef.get()));
                    }
                } else {
                    ConsoleLog::GetSingleton()->Function90f1b0(kFmt1843418, form->GetFormEditorID(), GetFormID_374dc0(form));
                }
            } else {
                ConsoleLog::GetSingleton()->Function90f1b0(kFmt1843448, selectedRef->GetFormEditorID(), GetFormID_374dc0(selectedRef.get()));
            }
        } else {
            ConsoleLog::GetSingleton()->Function90f1b0(kText1843480);
        }
    } else {
        ConsoleLog::GetSingleton()->Function90f1b0(kFmt18434d0, form->GetFormEditorID(), GetFormID_374dc0(form));
    }
    return true;
}
