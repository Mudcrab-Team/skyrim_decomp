// Source exposure: mixed (the public Fallout 4 sibling decompilation; the pinned image listing; the sources of the included headers).
// Code origin: adapted from the cited sibling body; offsets, calls and exception data come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7977b0 MovementControllerNPC::ProcessMessages
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f20000_9_f4.cpp:329
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f20000_9_f4.cpp:318
// Adapted bodies: MovementControllerNPC::ProcessMessages and MovementControllerNPC::DispatchMessage, from the two sibling bodies above, CC0-1.0
// messages, warpToMessages, guard, level, result, warp, item, message: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// i: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the message that is next
#include "MovementControllerNPC_7977b0.h"

// Hands a message to the actor, tells the controller of it, and gives the actor's answer; zero when the actor has changed its level or is gone.
// The function at 0x799090, compared in the merged unmapped/support/Obj799090.cpp under other names. Its body stands here because the image has it inlined two times in the function below.
std::uint32_t MovementControllerNPC::DispatchMessage(const MovementMessage& a_message, std::int32_t a_level)
{
    std::uint32_t result = pActor->Accept(a_message);
    Notify(a_message);
    if (pActor->GetDesiredProcessLevel() != static_cast<std::uint32_t>(a_level) || pActor->IsDisabled() || pActor->IsDeleted()) {
        result = 0;
    }
    return result;
}

// Hands all waiting messages to the actor, each warp at its place among them, until one is not handled.
// NOTE: original takes the messages out of the queues first, so those after an unhandled one are lost.
void MovementControllerNPC::ProcessMessages()
{
    BSScrapArray<BSTSmartPointer<MovementMessage>> messages;
    BSScrapArray<OptWarpToMessage>                 warpToMessages;
    {
        BSSpinLockGuard guard(MessageLock);
        CopyQueuedMessages(spMessagesA, messages);
        spMessagesA.Clear(false);
        CopyQueuedWarps(WarpToMessagesA, warpToMessages);
        WarpToMessagesA.Clear(false);
    }

    if (pActor) {
        const std::int32_t level = pActor->Function6af250();
        std::uint32_t      result = kMessageHandled;
        std::uint32_t      warp = 0;
        for (std::uint32_t i = 0; i < messages.QSize() && result == kMessageHandled; ++i) {
            for (; warp < warpToMessages.QSize() && warpToMessages[warp].uiMessageCount <= i && result == kMessageHandled; ++warp) {
                const OptWarpToMessage& item = warpToMessages[warp];
                result = DispatchMessage(MovementMessageWarpToLocation(item.Location, item.Angle), level);
            }
            if (result == kMessageHandled) {
                const BSTSmartPointer<MovementMessage> message = messages[i];
                if (message) {
                    result = DispatchMessage(*message, level);
                }
            }
        }
        for (; warp < warpToMessages.QSize() && result == kMessageHandled; ++warp) {
            const OptWarpToMessage& item = warpToMessages[warp];
            result = DispatchMessage(MovementMessageWarpToLocation(item.Location, item.Angle), level);
        }
    }
}
