// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction written from the pinned image listing; the form type value from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, FORMTYPE, FormType::ActorCharacter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "IVirtualMachine.h"

class Actor
{
public:
    static constexpr VMTypeID FORMTYPE = 0x3E;  // FormType::ActorCharacter
};

namespace BSScript
{
    // Instantiated in the matching .cpp.
    extern template Variable PackObject<Actor>(Actor* a_src, IVirtualMachine& a_vm);
}
