// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, AddressLibraryDatabase@0379cb6, CrashLogger PDB 59818@2026.10.24 existing tree declarations and the FNV sibling).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction using the condition callback signature.
// 0x335d70 Script::GetTrespassWarningLevelConditionFunction
// Script::GetTrespassWarningLevelConditionFunction: SYMBOLS(tesv-2013-map)
// Name override: CrashLogger names this GameFunc::native::GetTrespassWarningLevel. The 2013 map names the Script static GetTrespassWarningLevelConditionFunction.
// Origin: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesconditionfunctions.cpp:16122
// Adapted bodies: package-type branches adapted from momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesconditionfunctions.cpp:16122, CC0-1.0. The header discloses its adapted bodies.
// a_thisObj, a_result: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// actor, package, process, data: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Script_335d70.h"

// Reads the warning level from the current guard or trespass package.
bool Script::GetTrespassWarningLevelConditionFunction(TESObjectREFR* a_thisObj, void*, void*, double& a_result)
{
    a_result = -1.0;
    if (a_thisObj)
    {
        const auto* actor = a_thisObj->AsActor();
        if (actor)
        {
            if (const auto* package = actor->Function6a15c0())
            {
                switch (package->packData.packType)
                {
                case PACKAGE_PROCEDURE_TYPE::kTrespass:
                    a_result = static_cast<const TrespassPackage*>(package)->unkE4;
                    break;
                case PACKAGE_PROCEDURE_TYPE::kGuard:
                    if (ActorProcess* process = actor->currentProcess)
                    {
                        if (const auto* data = process->Function6e9a20())
                        {
                            a_result = static_cast<const GuardActorPackageData*>(data)->unk10;
                        }
                    }
                    break;
                default:
                    break;
                }
            }
        }
    }
    if (Script_tls_0x600)
    {
        ConsoleLog::GetSingleton()->Function90f1b0(g_fmt1837950, a_result);
    }
    return true;
}
