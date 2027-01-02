// Source exposure: mixed (community headers; image RTTI names from merged units; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11d50c0 MovementPathManagerArbiter::Function11d50c0
// Adapted bodies: none
// guard, savedPath, messages, message, i: GUESS(low)
#include "MovementPathManagerArbiter_11d50c0.h"

// Clears active pathing state under the write lock, notifies agents and message listeners, and restarts if requested.
void MovementPathManagerArbiter::Function11d50c0(bool a_failed)
{
    BSWriteLockGuard guard(lock);
    if (state != 0) {
        for (std::uint32_t i = 0; i < agents.QSize(); ++i) {
            agents[i]->Slot06();
        }

        BSTSmartPointer<BSPathingSolution> savedPath(path);
        path.Reset();

        if (state == 1) {
            result = new PathResult_11d50c0();
        }

        state = 0;

        if (registerInterface) {
            IMovementMessageInterface* const messages =
                static_cast<IMovementMessageInterface*>(registerInterface->GetInterface(g_messageInterfaceName3350a40));
            if (messages && request) {
                if (a_failed) {
                    const BSTSmartPointer<MovementMessagePathFailed> message(
                        new MovementMessagePathFailed(request, savedPath));
                    messages->SendMessage(message);
                } else {
                    const BSTSmartPointer<MovementMessagePathCleared> message(
                        new MovementMessagePathCleared(request, savedPath));
                    messages->SendMessage(message);
                }
            }
        }

        handler->Slot03(request, path);

        if (request && request->HasFlagBit8()) {
            Function11d4e50(false);
        }
    }
}
