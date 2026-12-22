// Source exposure: mixed (the pinned image listing and its RTTI; community declarations, also through SkyrimVM_9dbac0.h, NativeFunctionBase.h and BSTArray.h).
// Code origin: written from the pinned image listing, on the project's script headers, as a twin of 0x9edd50 (bsscript/ActorEquipArguments_9edd50): source copied, the class and its members replaced.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9ede30 ActorLocationChangeArguments::operator()
// Adapted bodies: ActorEquipArguments::operator(), reconstruction/bsscript/ActorEquipArguments_9edd50.cpp, same change, MIT.
// CI hash: 0x9ede30 ??RActorLocationChangeArguments@@UEBA_NAEAV?$BSScrapArray@VVariable@BSScript@@@@@Z
#include "ActorLocationChangeArguments_9ede30.h"

// Packs the two event objects as the arguments of the script event, under the script memory context.
// Always returns true; the result of the resize is not looked at.
bool ActorLocationChangeArguments::operator()(BSScrapArray<BSScript::Variable>& a_dst) const
{
    const AutoMemContext context(0x14);
    ResizeScriptValues_9d5630(a_dst, 2);
    {
        const BSScript::Variable first = BSScript::PackObject(oldLocation, *vm);
        static_cast<BSScript::Variable*>(a_dst.data)[0] = first;
    }
    {
        const BSScript::Variable second = BSScript::PackObject(newLocation, *vm);
        static_cast<BSScript::Variable*>(a_dst.data)[1] = second;
    }
    return true;
}
