// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling-build symbol names and sibling sources through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter, PlayerCharacter::GetGoldAmount, kPermanentModifier, kTemporaryModifier, kDamageModifier: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); prefixed forms of ACTOR_VALUE_MODIFIER
// Character, ActorValue, ActorValueOwner::GetActorValue, ActorValueOwner::GetPermanentActorValue, Actor::WornArmorChanged: from skyrim_shared/actors/Actor_785fe0.h, labelled there
// GFxValue, GFxValue::SetNumber, GFxValue::SetString, GFxValue::SetMember: from bsscaleform/GFxValue.h; Setting: from bsmain/Setting_69bc90.h; labelled there
// PlayerCharacter::GetEquippedWeaponsDamage, PlayerCharacter::GetDamageResist, PlayerCharacter::GetWarmthRating, PlayerCharacter::GetActorValueModifier, PlayerCharacter::Function742970, Function118990, Function9924d0: names as in the accepted units of these functions
// sSingleDragonSoulCount, sMultipleDragonSoulCount: the names the two settings carry in the image
// Function966d10, Function992510, ActorValueModifier, g_player3230778, a_playerInfo, a_inventoryWeight, a_carryWeight, a_modifier, a_value, a_buffer, a_size, a_format: GUESS(low)
// every k...Member constant: GUESS(low); named after the text it holds
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsmain/Setting_69bc90.h"
#include "../../bsscaleform/GFxValue.h"
#include "../../skyrim_shared/actors/Actor_785fe0.h"

// How a value of an actor can be changed.
enum ActorValueModifier
{
    kPermanentModifier = 0,
    kTemporaryModifier = 1,
    kDamageModifier = 2
};

// The player, with the functions that are called here.
class PlayerCharacter : public Character
{
public:
    float GetEquippedWeaponsDamage();  // callee at 0x7397e0
    float GetDamageResist();  // callee at 0x6c9f00
    float GetWarmthRating();  // callee at 0x41de80
    void Function742970(float& a_inventoryWeight, float& a_carryWeight);  // callee at 0x742970
    std::int32_t GetGoldAmount();  // callee at 0x68be50
    float GetActorValueModifier(ActorValueModifier a_modifier, ActorValue a_value);  // callee at 0x6c5440
};

extern PlayerCharacter* g_player3230778;  // rva: 0x3230778

extern Setting sSingleDragonSoulCount;    // rva: 0x20af030
extern Setting sMultipleDragonSoulCount;  // rva: 0x20af048

// The names of the script object's members.
extern const char kDamageMember[];              // rva: 0x19785a4
extern const char kArmorMember[];               // rva: 0x19785d8
extern const char kWarmthMember[];              // rva: 0x19785fc
extern const char kEncumbranceMember[];         // rva: 0x197df50
extern const char kMaxEncumbranceMember[];      // rva: 0x197df60
extern const char kGoldMember[];                // rva: 0x18a6f90
extern const char kHealthMember[];              // rva: 0x197df70
extern const char kMaxHealthMember[];           // rva: 0x197df78
extern const char kHealthColorMember[];         // rva: 0x197df88
extern const char kMagickaMember[];             // rva: 0x197df98
extern const char kMaxMagickaMember[];          // rva: 0x197dfa0
extern const char kMagickaColorMember[];        // rva: 0x197dfb0
extern const char kStaminaMember[];             // rva: 0x197dfc0
extern const char kMaxStaminaMember[];          // rva: 0x197dfc8
extern const char kStaminaColorMember[];        // rva: 0x197dfd8
extern const char kShoutPointsMember[];         // rva: 0x197dfe8
extern const char kMaxShoutPointsMember[];      // rva: 0x197dff8
extern const char kDragonSoulTextMember[];      // rva: 0x197e008

// Whether the global value of default object 0x148 is one; the warmth is shown only then.
bool Function9924d0();  // callee at 0x9924d0

// The colour for a value, as a text: red when it is lowered, green when it is raised, white otherwise.
const char* Function992510(ActorValue a_value);  // callee at 0x992510

// Formats a text into a buffer of the given size.
int Function118990(char* a_buffer, std::size_t a_size, const char* a_format, ...);  // callee at 0x118990

void Function966d10(GFxValue& a_playerInfo);  // compared: 0x966d10
