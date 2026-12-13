// Source exposure: mixed (community declarations; pinned-image observations).
// Code origin: original; pinned-image observations and community virtual interface. Stamped as a twin of matched 0xfaa340 (gamebryo/niparticle/NiPSysColorModifier_faa340): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xfa9bf0 Ownerfa9bf0::RegisterStreamables
#include "Ownerfa9bf0.h"

// guess: same compiled code as matched 0xfaa340 apart from relocated fields; its role here is not established.
bool Ownerfa9bf0::RegisterStreamables(NiStream& stream)
{
    if (!NiPSysModifier::RegisterStreamables(stream))
        return false;
    if (colorData)
        colorData->RegisterStreamables(stream);
    return true;
}
