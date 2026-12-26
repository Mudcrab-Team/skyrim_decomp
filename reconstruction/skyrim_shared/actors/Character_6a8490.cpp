// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; the action classes follow the merged bsscript/ConsoleFunctions_376450.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6a8490 Character::Function6a8490
// CI hash: 0x6a8490 ?Function6a8490@Character@@QEAAIAEAUIdleRequest6a8490@@@Z
// Adapted bodies: none.
#include "Character_6a8490.h"

// Runs the idle action with the requested animation event, then tells the parts of the movement
// controller and the listener of the request how it went. Always returns one.
std::uint32_t Character::Function6a8490(IdleRequest6a8490& a_request)
{
    BGSDefaultObjectManager* const defaults = BGSDefaultObjectManager::GetSingleton1c8530();
    BGSAction* const action = reinterpret_cast<BGSAction*>(defaults->GetObject(BGSDefaultObjectManager::kActionIdle));
    TESActionData data(2, this, action, nullptr);
    data.animEvent.Copy(a_request.event);
    const bool done = data.Process();

    MovementPart6a8490* const firstPart = movementController ? movementController->QueryPart(g_partName3350a38) : nullptr;
    if (done && firstPart) {
        firstPart->Slot01(a_request.unk18);
        if (!movementController->motionDriven.IsMotionDriven()) {
            firstPart->Slot03();
        }
    }

    MovementPart6a8490* const secondPart = movementController ? movementController->QueryPart(g_partName3350a30) : nullptr;
    if (a_request.listener) {
        a_request.listener->Slot01(a_request.event, done);
    }
    if (!done && secondPart) {
        secondPart->Slot04();
    }
    return 1;
}
