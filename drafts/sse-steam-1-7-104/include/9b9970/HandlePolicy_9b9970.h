// Source exposure: mixed (local observations, cited community declarations, names from the 2013 linker map).
// Code origin: original reconstruction with the labelled declarations below.
// Adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimScript, GetObjectForHandle, HandleIsType, GetInventoryObjectRefr: SYMBOLS(tesv-2013-map)
// HandlePolicy: EXE_RTTI SYMBOLS(tesv-2013-map) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// VMTypeID, VMHandle, IObjectHandlePolicy: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// External linkage: GUESS(low)
// local and parameter names: GUESS(low)
#pragma once

#include "IObjectHandlePolicy.h"
#include "FindActiveEffectFunctor_9bb470.h"
#include "BGSBaseAlias.h"

namespace SkyrimScript
{
    class HandlePolicy : public BSScript::IObjectHandlePolicy
    {
    public:
        bool HandleIsType(VMTypeID type, VMHandle handle) const override;
        void* GetObjectForHandle(VMTypeID type, VMHandle handle) const override;
    };

    // External linkage is a reconstruction choice. The 2013 linker map places GetInventoryObjectRefr in an unnamed namespace.
    // The draft comparison binds only external function symbols.
    TESObjectREFR* GetInventoryObjectRefr(std::uint16_t uniqueID, std::uint32_t containerID);
}
