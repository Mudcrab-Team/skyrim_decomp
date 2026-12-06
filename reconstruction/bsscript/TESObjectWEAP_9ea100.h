// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction written from the pinned image listing; the form type value from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectWEAP, FORMTYPE, FormType::Weapon: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "IVirtualMachine.h"

class TESObjectWEAP
{
public:
    static constexpr VMTypeID FORMTYPE = 0x29;  // FormType::Weapon
};

namespace BSScript
{
    // Instantiated in the matching .cpp.
    extern template Variable PackObject<TESObjectWEAP>(TESObjectWEAP* a_src, IVirtualMachine& a_vm);
}
