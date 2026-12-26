// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling-build symbol names and sibling sources through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a partial view, only the one function that is called here
// PlayerCharacter::GetEquippedWeaponsDamage: CRASHLOGGER_PDB(59818@2026.10.24)
// sSingleDragonSoulCount, sMultipleDragonSoulCount: OBSERVED; the names the two settings carry in the image
// Function966d10, Function9924d0, Function118990, GetActorValueColor992510, g_player3230778, a_playerInfo, a_value, a_buffer, a_size, a_format: GUESS(low)
// kDamageMember, kArmorMember, kWarmthMember, kEncumbranceMember, kMaxEncumbranceMember, kGoldMember, kHealthMember, kMaxHealthMember, kHealthColorMember, kMagickaMember, kMaxMagickaMember, kMagickaColorMember, kStaminaMember, kMaxStaminaMember, kStaminaColorMember, kShoutPointsMember, kMaxShoutPointsMember, kDragonSoulTextMember: GUESS(low); each is named after the text it holds
// Character, GetActorValueModifier, WornArmorChanged, Function6c9f00, GetWarmthRating, Function742970, GetGoldAmount: from skyrim_shared/actors/Actor_785fe0.h, labelled there
// Setting, data, s: from bsmain/Setting_69bc90.h, labelled there
// ActorValue, GetActorValue, ACTOR_VALUE_MODIFIER, kDamage, kHealth, kMagicka, kStamina, kVoicePoints, GetPermanentActorValue, kDragonSouls: from skyrim_shared/actors/ActorState_785fe0.h, labelled there
// GFxValue, SetNumber, SetMember, SetString: from bsscaleform/GFxValue.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsmain/Setting_69bc90.h"
#include "../../bsscaleform/GFxValue.h"
#include "../../skyrim_shared/actors/Actor_785fe0.h"

// The player, with the function that is called here; the others belong to Actor.
class PlayerCharacter : public Character
{
public:
    float GetEquippedWeaponsDamage();  // callee at 0x7397e0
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

// Whether the warmth of the player is shown.
bool Function9924d0();  // callee at 0x9924d0

// The colour for a value, as a text: red when it is below its base with the damage counted in, green when it is above,
// white otherwise. A wound alone does not change the colour.
const char* GetActorValueColor992510(ActorValue a_value);  // callee at 0x992510

// Formats a text into a buffer of the given size.
int Function118990(char* a_buffer, std::size_t a_size, const char* a_format, ...);  // callee at 0x118990

void Function966d10(GFxValue& a_playerInfo);  // compared: 0x966d10
