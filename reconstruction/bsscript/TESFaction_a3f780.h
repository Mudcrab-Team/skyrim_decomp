// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing; the form type value from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESFaction: EXE_RTTI; the result type of the native functions that call this packer
// FORMTYPE, FormType::Faction: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "IVirtualMachine.h"

class TESFaction
{
public:
    static constexpr VMTypeID FORMTYPE = 0x0B;  // FormType::Faction
};

namespace BSScript
{
    // Instantiated in the matching .cpp.
    extern template Variable PackObject<TESFaction>(TESFaction* a_src, IVirtualMachine& a_vm);
}
