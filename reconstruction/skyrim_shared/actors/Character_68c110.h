// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original, from the pinned image listing.
// ActorValueOwner, ActorValueOwner::GetActorValue, ActorValue, ActorValue::kAggression: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the member at 0xb8 and the slot are from the listing
// Character, Function68c110, Function68c170, unk00, actorValueOwner, a_target, a_flag, a_value: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

enum class ActorValue : std::int32_t {
    kAggression = 0,
};

class ActorValueOwner {
public:
    virtual ~ActorValueOwner();
    virtual float GetActorValue(ActorValue a_akValue);
};

class Character {
public:
    void Function68c110(void* a_target, bool a_flag);
    void Function68c170(void* a_target, std::int32_t a_value, bool a_flag);

    std::uint8_t unk00[0xB8];
    ActorValueOwner actorValueOwner;
};

static_assert(offsetof(Character, actorValueOwner) == 0xB8, "Character::actorValueOwner offset");
