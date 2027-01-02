// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: adapted from the merged twin skyrim_shared/forms/TESAIForm.cpp (0x1dee90); offsets, callees and constants are from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESAIForm, PackageList, PackageList::MovePackage, TESPackage, aiPackages: declared in TESAIForm.h, labelled there
// TESAIForm_1deea0, TESAIForm_1deea0::MovePackage, a_package, a_later: GUESS(low)
// Adapted bodies: the compared body, from its twin 0x1dee90 (reconstruction/skyrim_shared/forms/TESAIForm.cpp).
#pragma once

#include "TESAIForm.h"

// The merged TESAIForm lacks this member.
class TESAIForm_1deea0 : public TESAIForm
{
public:
    bool MovePackage(TESPackage* a_package, bool a_later);  // compared: 0x1deea0
};
