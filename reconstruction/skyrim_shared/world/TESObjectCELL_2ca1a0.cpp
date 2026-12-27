// Source exposure: mixed (community declarations; the pinned image listing; shared handle lookup header).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2ca1a0 TESObjectCELL::Function2ca1a0
// Adapted bodies: none
#include "TESObjectCELL_2ca1a0.h"

// guess: resolves a reference handle and forwards the resolved reference and flags to Function2ca230.
void TESObjectCELL::Function2ca1a0(const ObjectRefHandle& a_handle, bool a_first, bool a_second)
{
    const RefPtr17ebe0 resolved(a_handle);
    Function2ca230(resolved.get(), a_first, a_second);
}
