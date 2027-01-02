// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd95fd0 GFxEditTextCharacter::HandleKeyEvent
// GetGroupBit, kGroupBits, kPressed, kReleased, kSpecialKeysInArgument: GUESS(low)
// Adapted bodies: none
#include "GFxEditTextCharacter_d95fd0.h"

namespace
{
    // There is one bit for each of the sixteen focus groups.
    constexpr std::uint32_t kGroupBits = 0xFFFF;

    // The bit of one focus group.
    inline std::uint32_t GetGroupBit(std::uint32_t a_focusGroup) { return (1 << a_focusGroup) & kGroupBits; }

    // The first argument of the queued call, and where the second one keeps the modifier keys; Functiond95000 reads them.
    constexpr std::int32_t kPressed = 0;
    constexpr std::int32_t kReleased = 1;
    constexpr std::uint32_t kSpecialKeysInArgument = 16;
}

// Only the field that has the focus of the controller takes the event, and only when nobody in the same focus group has
// dealt with it. A field that can neither be edited nor selected uses the event up without doing anything.
bool GFxEditTextCharacter::HandleKeyEvent(const GFxEventId& a_event, std::uint32_t* a_handledGroups)
{
    constexpr int kPriority = 4;

    GFxMovieRoot* const root = GetMovieRoot();
    // NOTE: original quirk: the movie is used here, before the test for null below.
    const std::uint32_t focusGroup = root->GetFocusGroup(a_event.GetController());
    if ((GetGroupBit(focusGroup) & *a_handledGroups) != 0 || !root) {
        return false;
    }
    if (root->GetFocusedCharacter(focusGroup).get() != this) {
        return false;
    }
    const std::uint32_t id = a_event.id;
    if (id != GFxEventId::kKeyDown && id != GFxEventId::kKeyUp) {
        return false;
    }

    if (document->editorKit && (!IsReadOnly_d94d30() || IsSelectable_d94d60())) {
        GASValueArray      arguments;
        const std::int32_t key = (a_event.GetSpecialKeys() << kSpecialKeysInArgument) | a_event.GetKeyCode();
        if (id == GFxEventId::kKeyDown) {
            arguments.PushBack(IntegerValue(kPressed));
        } else {
            arguments.PushBack(IntegerValue(kReleased));
        }
        arguments.PushBack(IntegerValue(key));
        QueuedAction* const action = root->queuedActions.AddAction(kPriority);
        action->SetNativeCall(this, Functiond95000, &arguments);
    }
    *a_handledGroups |= GetGroupBit(focusGroup);
    return true;
}
