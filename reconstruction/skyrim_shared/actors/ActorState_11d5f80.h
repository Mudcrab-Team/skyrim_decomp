// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header generated/crashlogger_pdb/types/IMovementState.h for IMovementState.
// ActorState, ActorState::sub_1410C35E0, ActorState::~ActorState, ActorState::Unk_01, ActorState::Unk_02, ActorState::Unk_03, ActorState::Unk_04, ActorState::DoGetMovementSpeed, ActorState::DoGetRotationSpeed, ActorState::Unk_07, ActorState::Unk_08, ActorState::Unk_14, ActorState::Unk_15: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorState::sub_1410C35E0: CRASHLOGGER_PDB(59818@2026.10.24)
// Vec3_11d5f80, Callee120ed50, g_unk11d5f80_0, g_unk11d5f80_1, g_unk11d5f80_2: GUESS(low) STANDIN; three-float local and declared-only callee from the listing
// ActorState base view: GUESS(low) STANDIN; local polymorphic view with the vptr at offset zero
// unknown08: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct Vec3_11d5f80
{
    float x;
    float y;
    float z;
};

extern const float g_unk11d5f80_0;
extern const float g_unk11d5f80_1;
extern const float g_unk11d5f80_2;
void Callee120ed50(Vec3_11d5f80* a_first, Vec3_11d5f80* a_second, void* a_arg, bool a_flag);

class ActorState
{
public:
    virtual ~ActorState();  // 00
    virtual void Unk_01(void);  // 01
    virtual void Unk_02(void);  // 02
    virtual void Unk_03(void);  // 03
    virtual void Unk_04(Vec3_11d5f80* a_vec);  // 04
    virtual float DoGetMovementSpeed();  // 05
    virtual float DoGetRotationSpeed();  // 06
    virtual void Unk_07(Vec3_11d5f80* a_vec);  // 07
    virtual void Unk_08(void);  // 08
    virtual void Unk_14(void);  // 14
    virtual void Unk_15(void);  // 15
    void sub_1410C35E0(void* a_arg, bool a_flag);  // compared: 0x11d5f80

    std::uint8_t unknown08[0x8];  // 08
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");
