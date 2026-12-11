// Source exposure: mixed (public CrashLogger metadata and pinned CommonLibSSE-NG headers; private comparison verdicts only).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from CharmedBaryon/CommonLibSSE-NG b93280e include/RE/B/BSTList.h:232.
// Adapted bodies: IsEmpty uses the two conditions of CommonLibSSE-NG BSSimpleList::empty (MIT).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x2fa300 BSSimpleList<BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5>>>::IsEmpty
// CI hash: 0x2fa300 ?IsEmpty@?$BSSimpleList@V?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BF@$04@@@@@@QEAA_NXZ
#include "BSSimpleList_2fa300.h"

bool BSSimpleList<ObjectRefHandle>::IsEmpty()
{
    return _listHead.next == nullptr && _listHead.item._handle._handle == 0;
}
