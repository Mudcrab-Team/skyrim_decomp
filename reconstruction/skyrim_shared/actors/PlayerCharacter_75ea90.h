// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// DoGetMoveModeBits, SetSneaking, actorState, weaponState: CRASHLOGGER_PDB(59818@2026.10.24)
// PlayerCharacter_75ea90, PlayerCharacterBase_75ea90, ActorState_75ea90, UserEventEnabledSink_75ea90, UserEventEnabledEvent_75ea90, PlayerControls_75ea90, g_playerControls_75ea90, Function7ae440, Function692580, ProcessEvent, newFlags, unk08, unk0C, unkD0, unk2D0, flagsBEC: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct UserEventEnabledEvent_75ea90
{
    std::uint32_t newFlags;  // 00
};

class PlayerControls_75ea90
{
public:
    void Function7ae440(std::uint32_t a_action, std::uint32_t a_mode);
};

extern PlayerControls_75ea90* g_playerControls_75ea90;

struct ActorState_75ea90
{
    virtual ~ActorState_75ea90();  // 00
    bool DoGetMoveModeBits(std::uint16_t a_bits) const;

    std::uint8_t unk08[0x4];  // 08
    std::uint32_t unk0C : 5;     // 0C
    std::uint32_t weaponState : 3;
};
static_assert(sizeof(ActorState_75ea90) == 0x10, "ActorState_75ea90 size");

class PlayerCharacterBase_75ea90
{
public:
    virtual ~PlayerCharacterBase_75ea90();

    void SetSneaking(bool a_sneaking);
    void Function692580();

    std::uint8_t unk08[0xC0 - 0x8];      // 008
    ActorState_75ea90 actorState;         // 0C0
    std::uint8_t unkD0[0x2C8 - 0xD0];     // 0D0
};
static_assert(sizeof(PlayerCharacterBase_75ea90) == 0x2C8, "PlayerCharacterBase_75ea90 size");

class UserEventEnabledSink_75ea90
{
public:
    virtual ~UserEventEnabledSink_75ea90();
    virtual std::int32_t ProcessEvent(const UserEventEnabledEvent_75ea90* a_event, void* a_source) = 0;
};

class PlayerCharacter_75ea90 : public PlayerCharacterBase_75ea90, public UserEventEnabledSink_75ea90
{
public:
    std::int32_t ProcessEvent(const UserEventEnabledEvent_75ea90* a_event, void* a_source) override;  // compared: 0x75ea90

    std::uint8_t unk2D0[0xBEC - 0x2D0];   // 2D0
    std::uint8_t flagsBEC;                // BEC
};
