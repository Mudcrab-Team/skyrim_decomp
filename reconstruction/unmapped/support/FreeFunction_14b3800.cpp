// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names; 2013 map names; through the included merged headers also FO4 PDB hints and sibling sources).
// Code origin: written from scratch for this repository over the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x14b3800 BSScript::Internal::VirtualMachine::SendEvent
// Adapted bodies: BSScrapArray::SetSize, from BSScrapArray::Resize in reconstruction/bscore/BSScrapArray.h (this project, CC0-1.0); through the included headers BSTSmartPointer, BSIntrusiveRefCounted, BSSpinLock, BSSpinLockGuard, AttachedScript, BSTSmallSharedArray from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT).
#include "FreeFunction_14b3800.h"

namespace BSScript
{
namespace Internal
{
// Dispatches a named script event to every script object attached to the given VM handle.
void VirtualMachine::SendEvent(VMHandle a_handle, const BSFixedString& a_eventName, IFunctionArguments* a_args)
{
    AutoMemContext context(kEventMemContext_14b3800);
    BSScrapArray<BSTSmartPointer<Object>> objects;
    {
        BSSpinLockGuard guard(attachedScriptsLock);
        BSTSmallSharedArray<AttachedScript> scripts;
        if (attachedScripts.Lookup(a_handle, scripts)) {
            objects.SetSize(scripts.size());
            for (std::uint32_t i = 0; i < scripts.size(); ++i) {
                objects.data()[i].reset(scripts[i].get());
            }
        }
    }

    BSTSmartPointer<IStackCallbackFunctor> callback;
    for (std::uint32_t i = 0; i < objects.size(); ++i) {
        DispatchMethodCall1(objects.data()[i], a_eventName, a_args, callback);
    }
}
}  // namespace Internal
}  // namespace BSScript
