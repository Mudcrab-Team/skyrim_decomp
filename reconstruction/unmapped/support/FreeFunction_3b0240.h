// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function3b0240, ActorBaseData_3b0240, AIForm_3b0240, ActorValueOwner_3b0240, ActorBase_3b0240: GUESS(low)
// All members and parameters: GUESS(low)
#pragma once

#include <cstdint>

struct ActorBaseData_3b0240
{
    void SetValue18_3b0240(std::int32_t a_value);  // 0x1dd4f0
    void SetValue19_3b0240(std::int32_t a_value);  // 0x1dd4b0
    void SetValue1A_3b0240(std::int32_t a_value);  // 0x1dd4d0
    void SetValue1E_3b0240(std::int32_t a_value);  // 0x1dd960

    void*         vtable;      // 00
    std::uint64_t unk08[0xF];  // 08
};

struct AIForm_3b0240
{
    void SetValue00_3b0240(std::int32_t a_value, bool a_update);  // 0x1de970
    void SetValue01_3b0240(std::int32_t a_value, bool a_update);  // 0x1deae0
    void SetValue02_3b0240(std::int32_t a_value, bool a_update);  // 0x1deb30
    void SetValue03_3b0240(std::int32_t a_value, bool a_update);  // 0x1deb70
    void SetValue04_3b0240(std::int32_t a_value);                 // 0x1debc0

    void*         vtable;    // 00
    std::uint64_t unk08[6];  // 08
};

struct ActorValueOwner_3b0240
{
    void* vtable;  // 00
};

struct ActorBase_3b0240 : public ActorBaseData_3b0240, public AIForm_3b0240, public ActorValueOwner_3b0240
{};
static_assert(sizeof(ActorBaseData_3b0240) == 0x80, "ActorBaseData_3b0240 size");
static_assert(sizeof(AIForm_3b0240) == 0x38, "AIForm_3b0240 size");

void Function3b0240(ActorValueOwner_3b0240* a_owner, std::int32_t a_actorValue, float a_value);  // compared: 0x3b0240
