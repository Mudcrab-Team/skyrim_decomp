// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; the movement types are the merged forms/ConcreteFormFactory_393090.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6ae740 Character::GetMaxSpeeds6ae740
// CI hash: 0x6ae740 ?GetMaxSpeeds6ae740@Character@@QEAA_NAEAUMaxSpeeds@Movement@@@Z
// Adapted bodies: none.
#include "Character_6ae740.h"

// Fills in the speeds of the character's own movement data, or else those of the movement type of
// its race, or else those of the default movement type. Returns false when there are none.
bool Character::GetMaxSpeeds6ae740(Movement::MaxSpeeds& a_speeds)
{
    Movement::TypeData typeData;
    bool found = GetTypeData6ae5c0(typeData);
    if (found) {
        CopySpeeds(a_speeds, typeData.defaultData);
    } else {
        const std::uint32_t index = Function6a6dd0();
        BGSMovementType* movementType = race ? race->GetMovementType(index) : nullptr;
        if (!movementType) {
            movementType = BGSDefaultObjectManager::GetDefaultMovementType(index);
        }
        found = movementType != nullptr;
        if (movementType) {
            const Movement::TypeData& typeSpeeds = movementType->movementTypeData;
            CopySpeeds(a_speeds, typeSpeeds.defaultData);
        }
    }
    return found;
}
