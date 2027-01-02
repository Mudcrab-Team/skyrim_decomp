// Source exposure: mixed (the pinned image listing; community declarations; merged neighbour units).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x71f500 PlayerCharacter::Function71f500
// Adapted bodies: none
// variables, leftValue, rightValue, left, right, action: GUESS(low); local names
#include "PlayerCharacter_71f500.h"

// Asks for an animation and hands the two values along as variables of the animation graph.
void* PlayerCharacter::Function71f500(Actor* a_actor, bool a_alternate, std::int16_t a_left, std::int16_t a_right, const std::uint32_t& a_priority, void* a_context,
    AnimationRequester& a_requester)
{
    ScrapArray553620<GraphVariable> variables(2);

    const std::int32_t leftValue = a_left;
    GraphVariable      left(FixedStrings::GetSingleton()->iLeftHandType, leftValue);
    variables.Add(left);

    const std::int32_t rightValue = a_right;
    GraphVariable      right(FixedStrings::GetSingleton()->iRightHandType, rightValue);
    variables.Add(right);

    const std::int32_t action = a_alternate ? kActionAlternate : kActionNormal;
    return RequestAnimation7d9dc0(a_actor, action, variables, a_priority, a_actor == g_actor31df300 ? 4 : 3, a_context, &a_requester.callback, false);
}
