// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing; the type id value from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESGlobal: EXE_RTTI
// FORMTYPE, FormType::Global: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "IVirtualMachine.h"

class TESGlobal
{
public:
    static constexpr VMTypeID FORMTYPE = 0x09;  // FormType::Global
};

namespace BSScript
{
    // Instantiated in the matching .cpp.
    extern template TESGlobal* UnpackObject<TESGlobal>(Variable& a_value, IVirtualMachine& a_vm);
}
