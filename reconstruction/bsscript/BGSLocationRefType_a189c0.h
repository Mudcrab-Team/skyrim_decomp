// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing; the type id value from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSLocationRefType: EXE_RTTI
// FORMTYPE, FormType::LocationRefType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "IVirtualMachine.h"

class BGSLocationRefType
{
public:
    static constexpr VMTypeID FORMTYPE = 0x05;  // FormType::LocationRefType
};

namespace BSScript
{
    // Instantiated in the matching .cpp.
    extern template BGSLocationRefType* UnpackArgument<BGSLocationRefType*>(const StackFrame& a_frame, std::uint32_t a_index, std::uint32_t a_page,
                                  IVirtualMachine& a_vm);
}
