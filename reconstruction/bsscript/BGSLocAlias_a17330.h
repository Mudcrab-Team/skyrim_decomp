// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing; the type id value from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSLocAlias: EXE_RTTI
// VMTYPEID, BGSLocAlias::VMTYPEID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "IVirtualMachine.h"

class BGSLocAlias
{
public:
    static constexpr VMTypeID VMTYPEID = 0x8D;  // BGSLocAlias::VMTYPEID
};

namespace BSScript
{
    // Instantiated in the matching .cpp.
    extern template BGSLocAlias* UnpackObject<BGSLocAlias>(Variable& a_value, IVirtualMachine& a_vm);
}
