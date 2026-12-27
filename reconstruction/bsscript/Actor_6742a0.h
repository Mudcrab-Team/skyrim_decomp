// Source exposure: mixed (community declarations; a sibling unit header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; Movement::MaxSpeeds layout follows Character_685cd0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, Actor::IsRunning, Actor::movementController, BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Movement, Movement::SPEED_DIRECTIONS, kLeft, kRight, kForward, kBack, kRotations, kWalk, kRun, kTotal, Movement::MaxSpeeds, MaxSpeeds::speeds, MaxSpeeds::rotateWhileMovingRun: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::movementState, Actor::unk00, Actor::unkC8, MovementState, MovementController, MovementSpeedInterface, g_speedInterfaceName3350af0, g_runSpeedBias20a03e8: GUESS(low) STANDIN
// speedIface, maxSpeeds, t, threshold, Slot*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSFixedString
{
public:
    const char* data;  // 00
};

namespace Movement
{
    struct SPEED_DIRECTIONS
    {
        enum : std::uint32_t
        {
            kLeft,
            kRight,
            kForward,
            kBack,
            kRotations,
            kTotal
        };
    };

    struct MaxSpeeds
    {
        enum
        {
            kWalk,
            kRun,
            kTotal
        };

        MaxSpeeds()
        {
            for (std::int32_t direction = 0; direction < static_cast<std::int32_t>(SPEED_DIRECTIONS::kTotal); ++direction) {
                for (std::int32_t type = 0; type < kTotal; ++type) {
                    speeds[direction][type] = 0.0f;
                }
            }
            rotateWhileMovingRun = 0.0f;
        }

        float speeds[SPEED_DIRECTIONS::kTotal][kTotal];  // 00
        float rotateWhileMovingRun;                      // 28
    };
    static_assert(sizeof(MaxSpeeds) == 0x2C, "MaxSpeeds size");
    static_assert(offsetof(MaxSpeeds, speeds[SPEED_DIRECTIONS::kForward][MaxSpeeds::kWalk]) == 0x10, "walkSpeed offset");
    static_assert(offsetof(MaxSpeeds, speeds[SPEED_DIRECTIONS::kForward][MaxSpeeds::kRun]) == 0x14, "runSpeed offset");
}

class MovementSpeedInterface
{
public:
    virtual void  Slot00();
    virtual float GetSpeed();  // 08
};

class MovementController
{
public:
    virtual void                    Slot00();
    virtual void                    Slot01();
    virtual void                    Slot02();
    virtual MovementSpeedInterface* QueryInterface(const BSFixedString& a_name);  // 18
};

class MovementState
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual bool GetMaxSpeeds(Movement::MaxSpeeds& a_out);  // 40
};

class Actor
{
public:
    bool IsRunning();  // compared: 0x6742a0

    std::uint8_t        unk00[0xC0];         // 00
    MovementState       movementState;       // C0
    std::uint8_t        unkC8[0x88];         // C8
    MovementController* movementController;  // 150
};
static_assert(offsetof(Actor, movementState) == 0xC0, "Actor::movementState offset");
static_assert(offsetof(Actor, movementController) == 0x150, "Actor::movementController offset");

extern BSFixedString g_speedInterfaceName3350af0;  // external: 0x3350af0
extern float         g_runSpeedBias20a03e8;        // external: 0x20a03e8
