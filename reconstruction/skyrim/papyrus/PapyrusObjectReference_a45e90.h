// Source exposure: mixed (public CrashLogger metadata, pinned CommonLibSSE-NG declarations and private target analysis).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: pinned CommonLibSSE-NG b93280e engine declarations.
// HasNode: CRASHLOGGER_PDB(59818@2026.10.24); namespace and native prototypes inferred.
// IVirtualMachine, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PapyrusObjectReference: GUESS(medium) STANDIN; static holder for the native callback declarations.
#pragma once

#include <cstdint>

namespace BSScript
{
class IVirtualMachine;
}

class TESObjectREFR;
class BSFixedString;

class PapyrusObjectReference
{
public:
    static bool HasNode(BSScript::IVirtualMachine* vm, std::uint32_t stackID, TESObjectREFR* reference, const BSFixedString& nodeName);
};
