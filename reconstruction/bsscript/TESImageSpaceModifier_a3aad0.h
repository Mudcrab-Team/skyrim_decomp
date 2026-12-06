// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing; the type id value from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESImageSpaceModifier: EXE_RTTI
// FORMTYPE, FormType::ImageAdapter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "IVirtualMachine.h"

class TESImageSpaceModifier
{
public:
    static constexpr VMTypeID FORMTYPE = 0x5A;  // FormType::ImageAdapter
};

namespace BSScript
{
    // Instantiated in the matching .cpp.
    extern template TESImageSpaceModifier* UnpackObject<TESImageSpaceModifier>(Variable& a_value, IVirtualMachine& a_vm);
}
