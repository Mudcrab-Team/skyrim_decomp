// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing; the type id value from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESQuest: EXE_RTTI
// FORMTYPE, FormType::Quest: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "IVirtualMachine.h"

class TESQuest
{
public:
    static constexpr VMTypeID FORMTYPE = 0x4D;  // FormType::Quest
};

namespace BSScript
{
    // Instantiated in the matching .cpp.
    extern template TESQuest* UnpackObject<TESQuest>(Variable& a_value, IVirtualMachine& a_vm);
}
