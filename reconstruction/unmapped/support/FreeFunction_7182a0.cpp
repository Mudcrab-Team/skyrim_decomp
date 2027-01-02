// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations and sibling names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x7182a0 Function7182a0
// Adapted bodies: none.
#include "FreeFunction_7182a0.h"

namespace
{
// The wait time that stands for "not started yet".
constexpr float kWaitNotStarted = -1.0f;
constexpr float kDefaultTolerance = -1.0f;
// Above this distance the guard takes the second way to travel.
constexpr float kFarDistanceSquared = 500.0f * 500.0f;
constexpr std::int32_t kStepNear = 0x41;
constexpr std::int32_t kStepFar = 0x81;
constexpr std::int32_t kGreetType = 3;
constexpr std::int32_t kGreetSubtype = 0x26;
constexpr std::int32_t kGreetReason = 0x37;
constexpr std::uint8_t kDialogueDone = 4;

// Hands out a copy of the handle that always names the player.
inline CharacterHandle_7182a0 GetPlayerHandle()
{
    return g_playerHandle_7182a0;
}

// A character that nothing refers to has no handle.
inline CharacterHandle_7182a0 GetHandleOf(Character_7182a0* a_character)
{
    if (a_character && (a_character->refCount & BSHandleRefObject::kRefCountMask) == 0) {
        return g_emptyHandle_7182a0;
    }
    CharacterHandle_7182a0 handle;
    MakeHandle_17e4b0(&handle, a_character);
    return handle;
}
}

// Runs one step of a guard that goes to the player over an offence: wait, walk there, turn, greet and settle the petty offences.
void Function7182a0(Behavior_7182a0* a_behavior, Character_7182a0* a_character)
{
    Plan_7182a0* const plan = a_behavior->GetPlan_6e9a80();
    if (a_character->IsSeated_679460(true)) {
        a_character->LeaveFurniture();
    }

    BSPointerHandleSmartPointer<HandleManager17ebe0<Character_7182a0>> target(a_behavior->target);
    if (!target) {
        a_behavior->SetTarget_6e9750(a_character, GetPlayerHandle());
        HandleManager17ebe0<Character_7182a0>::GetSmartPointer(a_behavior->target, target);
    }

    NearState_7182a0* const nearState = a_behavior->nearState;
    nearState->waitTime = nearState->waitTime == kWaitNotStarted ? g_talkWait_7182a0 : nearState->waitTime - g_frameTime_7182a0;
    if (a_behavior->nearState->waitTime <= 0.0f) {
        for (OffenceList_7182a0* node = a_character->extra.GetOffences_164df0(); node && node->m_item; node = node->m_pkNext) {
            Offence_7182a0* const offence = node->m_item;
            if (offence->IsPetty() && offence->GetVictim() == a_character->GetHandle_2f60c0()) {
                a_character->RaiseAlarm_68fb70(offence, 0, true, nullptr);
                break;
            }
        }
    } else if (plan && !plan->IsInPlace(a_character, nullptr)) {
        if (a_behavior->nearState->distanceSquared > kFarDistanceSquared) {
            a_behavior->Travel_6e9fd0(a_character, false, false, kStepFar, false);
        } else {
            a_behavior->Travel_6e9fd0(a_character, false, false, kStepNear, false);
        }
    } else if (!a_behavior->IsTalking_6e96e0() && !a_character->Faces_674dc0(g_player_7182a0)) {
        a_character->TurnTo_6a5bf0(g_player_7182a0->position, kDefaultTolerance);
    } else if (!a_behavior->IsTalking_6e96e0()) {
        a_behavior->SetTalking_6e96b0(true);
        a_character->talkTarget = GetHandleOf(g_player_7182a0);
        a_character->behavior->Greet_6f45c0(a_character, kGreetType, kGreetSubtype, g_player_7182a0, nullptr, false, false, true, false);
        a_behavior->nearState->hasGreeted = true;
        a_behavior->Notify_6f0800(a_character, kGreetReason, g_player_7182a0->GetBase(), g_player_7182a0);
        for (OffenceList_7182a0* node = a_character->extra.GetOffences_164df0(); node && node->m_item;) {
            Offence_7182a0* const offence = node->m_item;
            if (offence->IsPetty()) {
                Character_7182a0* const leader = a_character->membership ? a_character->membership->leader : a_character;
                void* const faction = offence->faction;
                Character_7182a0* const offender = g_player_7182a0;
                Settle_23b240(offender->extra.GetBounty_164c20(), offender, leader, faction, false, true);
                node->Remove(offence, nullptr, nullptr);
                g_offenceBook_7182a0->Forget_7822b0(offence);
                delete offence;
                node = a_character->extra.GetOffences_164df0();
            } else {
                node = node->m_pkNext;
            }
        }
        a_character->flags &= ~Character_7182a0::kSeeksPlayer;
    } else {
        Dialogue_7182a0* const dialogue = a_character->extra.GetDialogue_164cc0();
        if (dialogue && dialogue->state == kDialogueDone) {
            a_behavior->SetTarget_6e9750(a_character, GetPlayerHandle());
            a_behavior->GoToStep_6e9cd0(a_character, false, -1, false);
        } else {
            a_behavior->AdvanceStep_6e9b70(a_character, 1);
        }
    }
}
