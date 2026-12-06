// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing; the type id value from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSReferenceEffect: EXE_RTTI
// FORMTYPE, FormType::ReferenceEffect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "IVirtualMachine.h"

class BGSReferenceEffect
{
public:
    static constexpr VMTypeID FORMTYPE = 0x39;  // FormType::ReferenceEffect
};

namespace BSScript
{
    // Instantiated in the matching .cpp.
    extern template BGSReferenceEffect* UnpackObject<BGSReferenceEffect>(Variable& a_value, IVirtualMachine& a_vm);
}
