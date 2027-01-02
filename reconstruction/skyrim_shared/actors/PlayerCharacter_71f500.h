// Source exposure: mixed (the pinned image listing; community declarations; the image's run-time type information; sibling sources through the included array header; merged neighbour units).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter, Actor: EXE_RTTI
// FixedStrings, FixedStrings::GetSingleton: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, the two names it declares have no name there
// RequestAnimation7d9dc0: GUESS(low); as in the merged unmapped/support/FreeFunction_7d9dc0.h, whose list of a graph's entries is the array of variables here
// g_actor31df300: GUESS(low); as merged units name it
// PlayerCharacter::Function71f500, GraphVariableName, GraphVariable, AnimationRequester, name, value, leftHand, rightHand, callback, unk000, a_name, a_value, a_action, a_variables, a_flags, a_context, a_callback, a_queued, a_alternate, a_left, a_right, a_requester, kActionAlternate, kActionNormal: GUESS(low)
// BSFixedString, ScrapArray553620: from the included headers, labelled there
// a_actor, a_priority: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "gamebryo/nianimation/IAnimationGraphManagerHolder_553620.h"

class Actor;

// The name of a variable of an animation graph.
class GraphVariableName : public BSFixedString
{
public:
    GraphVariableName(const BSFixedString& a_name) : BSFixedString(a_name) {}
};

// A whole number that a graph variable is to have.
struct GraphVariable
{
    GraphVariable(const BSFixedString& a_name, std::int32_t a_value) : name(a_name), value(a_value) {}

    GraphVariableName name;   // 00
    std::int32_t      value;  // 08
};
static_assert(sizeof(GraphVariable) == 0x10, "GraphVariable size");

// The shared table of names. Partial view: only the two used are named.
class FixedStrings
{
public:
    static FixedStrings* GetSingleton();  // callee at 0x1544f0

    std::uint8_t  unk000[0x388];  // 000
    BSFixedString leftHand;       // 388
    BSFixedString rightHand;      // 390
};
static_assert(offsetof(FixedStrings, leftHand) == 0x388, "FixedStrings::leftHand offset");

// What the request is made for; the address of one member goes along as the callback. Partial view.
class AnimationRequester
{
public:
    std::uint8_t unk000[0x1E8];  // 000
    void*        callback;       // 1E8
};
static_assert(offsetof(AnimationRequester, callback) == 0x1E8, "AnimationRequester::callback offset");

// Asks for the animation files that an action of the actor needs while the variables have these values.
void* RequestAnimation7d9dc0(Actor* a_actor, const std::int32_t& a_action, ScrapArray553620<GraphVariable>& a_variables, std::uint32_t a_priority,
    std::uint32_t a_flags, void* a_context, void* a_callback, bool a_queued);  // callee at 0x7d9dc0

extern Actor* g_actor31df300;  // data at 0x31df300

class PlayerCharacter
{
public:
    // The numbers of the two default actions.
    enum : std::int32_t
    {
        kActionNormal = 67,
        kActionAlternate = 81
    };

    // Asks for the animation files of an action with what the two hands hold; returns the request.
    static void* Function71f500(Actor* a_actor, bool a_alternate, std::int16_t a_left, std::int16_t a_right, const std::uint32_t& a_priority, void* a_context,
        AnimationRequester& a_requester);  // compared: 0x71f500
};
