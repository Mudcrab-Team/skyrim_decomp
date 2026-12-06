// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction written from the pinned image listing; the form type value from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProjectile, FORMTYPE, FormType::Projectile: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "IVirtualMachine.h"

class BGSProjectile
{
public:
    static constexpr VMTypeID FORMTYPE = 0x32;  // FormType::Projectile
};

namespace BSScript
{
    // Instantiated in the matching .cpp.
    extern template Variable PackObject<BGSProjectile>(BGSProjectile* a_src, IVirtualMachine& a_vm);
}
