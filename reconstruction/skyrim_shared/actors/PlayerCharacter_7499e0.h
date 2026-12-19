// PlayerCharacter: STANDIN GUESS(low); target-bound partial receiver and callee views; original names remain hypotheses.
// Compared: RVA 0x7499e0, 47 bytes.
// Origin: original reconstruction; adapted declarations retain their cited source notices.
// Build: sse-steam-1-7-104; compared RVA 0x7499e0, 47 bytes.
// Source exposure: mixed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// PlayerCharacter, PlayerSkills: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a, MIT); inferred target pointer identity.
// UseSkill, SKILL_ACTION: COMMUNITY(powerof3/CommonLibSSE@654e55f7979c1733033d5dbef176e43827bac944, GPL-3.0); primary slot 247 target bound.
// Advance, member windows: GUESS(low); callee identity and signature inferred; unknown prefix is incomplete.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
#pragma once
#include <cstdint>
#include "PlayerCharacterMembers.h"
namespace P2072 {
enum class ActorValue : std::int32_t {};
enum class SKILL_ACTION : std::int32_t {};
class TESForm;
class PlayerSkills {
public:
    void Advance(ActorValue av, float points, TESForm* form, SKILL_ACTION action, bool first, bool second);
};
class PlayerCharacter {
public:
    void UseSkill(ActorValue av, float points, TESForm* form, SKILL_ACTION action);
    using SkillsBinding = P206Target::PlayerCharacterTargetMembers::Skills;
};
}
