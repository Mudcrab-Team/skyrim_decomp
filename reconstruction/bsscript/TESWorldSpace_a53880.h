// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing; the form type value from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESWorldSpace: EXE_RTTI; the result type of the native functions that call this packer
// FORMTYPE, FormType::WorldSpace: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "IVirtualMachine.h"

class TESWorldSpace
{
public:
    static constexpr VMTypeID FORMTYPE = 0x47;  // FormType::WorldSpace
};

namespace BSScript
{
    // Instantiated in the matching .cpp.
    extern template Variable PackObject<TESWorldSpace>(TESWorldSpace* a_src, IVirtualMachine& a_vm);
}
