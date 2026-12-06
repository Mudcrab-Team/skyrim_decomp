// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing; the type id value from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESWordOfPower: EXE_RTTI
// FORMTYPE, FormType::WordOfPower: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "IVirtualMachine.h"

class TESWordOfPower
{
public:
    static constexpr VMTypeID FORMTYPE = 0x76;  // FormType::WordOfPower
};

namespace BSScript
{
    // Instantiated in the matching .cpp.
    extern template TESWordOfPower* UnpackArgument<TESWordOfPower*>(const StackFrame& a_frame, std::uint32_t a_index, std::uint32_t a_page,
                                  IVirtualMachine& a_vm);
}
