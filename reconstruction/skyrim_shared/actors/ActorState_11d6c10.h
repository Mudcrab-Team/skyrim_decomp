// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorState, ActorState::Function11d6c10, ActorState::~ActorState, ActorState::Unk_01, ActorState::Unk_02, ActorState::Unk_03, ActorState::Unk_04, ActorState::DoGetMovementSpeed, ActorState::DoGetRotationSpeed, ActorState::Unk_07, ActorState::Unk_08, ActorState::Unk_14, ActorState::Unk_15: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unknown08: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class ActorState
{
public:
    virtual ~ActorState() ;  // 00
    virtual void Unk_01(void) ;  // 01
    virtual void Unk_02(void) ;  // 02
    virtual void Unk_03(void) ;  // 03
    virtual void Unk_04(void) ;  // 04
    virtual float DoGetMovementSpeed() ;  // 05
    virtual float DoGetRotationSpeed() ;  // 06
    virtual void Unk_07(void) ;  // 07
    virtual bool Unk_08(void* a_data) ;  // 08
    virtual void Unk_14(void);  // 14
    virtual void Unk_15(void);  // 15
    float Function11d6c10(float a_scalar);  // compared: 0x11d6c10

    // No member is read by the compared body; the block is unnamed padding.
    std::uint8_t unknown08[0x8];  // 08
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");
