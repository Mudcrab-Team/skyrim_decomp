// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// Character, Character::sub_140622420: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorValueOwner, ActorValueOwner::GetActorValue, ActorValueOwner::GetPermanentActorValue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); minimal view, the owner sits at 0xb8 in this build
// Character::Function6c6590, Character::unk00, Character::owner, a_value, permanent, current: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();
    // slot 1
    virtual float GetActorValue(std::int32_t a_value);
    // slot 2
    virtual float GetPermanentActorValue(std::int32_t a_value);
};

class Character
{
public:
    void sub_140622420(std::int32_t a_value);
    void Function6c6590(std::int32_t a_value, float permanent, float damage);

    std::uint8_t unk00[0xb8];
    ActorValueOwner owner;
};

static_assert(offsetof(Character, owner) == 0xb8, "owner offset");
