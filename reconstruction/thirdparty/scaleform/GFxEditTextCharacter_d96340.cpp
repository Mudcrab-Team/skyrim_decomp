// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd96340 GFxEditTextCharacter::OnScroll
// Adapted bodies: none
#include "GFxEditTextCharacter_d96340.h"

// Tells the script listeners of the field that the text was scrolled. One message is enough: nothing is added while the
// same call still waits.
void GFxEditTextCharacter::OnScroll()
{
    constexpr int kPriority = 4;

    GFxASCharacter* const self = this;
    GASEnvironment* const environment = self->GetEnvironment();
    QueuedAction          call;
    call.SetNativeCall(self, BroadcastFromScript, nullptr);
    if (!environment->GetMovieRoot_d27d70()->queuedActions.Find_d47cb0(kPriority, call)) {
        GASValueArray arguments;
        arguments.PushBack(StringValue(environment->stringContext.CreateConstString(g_onScroller1a30188, sizeof(g_onScroller1a30188) - 1)));
        arguments.PushBack(GASValue(self));
        QueuedAction* const action = environment->GetMovieRoot_d27d70()->queuedActions.AddAction(kPriority);
        action->SetNativeCall(self, BroadcastFromScript, &arguments);
    }
}
