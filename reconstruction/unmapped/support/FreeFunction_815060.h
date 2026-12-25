// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; shared header skyrim_shared/refs/BSPointerHandleLookup.h.
// Function815060, Owner815060, Sub815060, State815060, Param815060, Head815060, Actor815060: GUESS(low)
// Test, Apply, IsUsingAlternate_815060, GetAlternate_815060, GetDefault_815060, handle, state, flags, Applies, sub: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class Param815060;

struct State815060
{
    std::uint8_t unk00[0x28];  // 00
};

class Head815060
{
public:
    virtual ~Head815060();

    std::uint8_t unk08[0x18];  // 08
};

class Actor815060 : public Head815060, public BSHandleRefObject
{
public:
    bool  IsUsingAlternate_815060();
    float GetAlternate_815060(std::uint32_t a_index);
    float GetDefault_815060();
};

struct Sub815060
{
    bool Test(State815060& a_state, Param815060* a_param);
    bool Apply(State815060& a_state, Param815060* a_param, float a_value);

    std::uint8_t unk00[0x58];  // 00
};

class Owner815060
{
public:
    bool Applies() const { return (flags >> 1) & 1; }

    std::uint8_t                 unk00[0x10];  // 00
    Sub815060                    sub;          // 10
    BSPointerHandle<Actor815060> handle;       // 68
    State815060                  state;        // 6C
    std::uint32_t                flags;        // 94
};
static_assert(offsetof(Owner815060, handle) == 0x68, "Owner815060::handle offset");
static_assert(sizeof(Owner815060) == 0x98, "Owner815060 size");

bool Function815060(Owner815060* a_self, Param815060* a_param);
