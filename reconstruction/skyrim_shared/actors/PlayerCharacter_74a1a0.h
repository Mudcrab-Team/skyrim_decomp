// Source exposure: mixed (community headers; the public Fallout 4 sibling decompilation; CrashLogger PDB names; the 2013 symbol map, through a merged unit; the pinned image listing; the sources the included headers name).
// Code origin: declarations follow the community classes and the cited sibling; offsets come from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ea0000_2_o2_mnipoint2.cpp:64 (PlayerCamera, names only)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ad0000_b_f2.cpp:40 (PlayerCamera, names only)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ea0000_2_f2_mnipoint3.cpp:45 (the names of the turn's five values; no body adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141290000_8_f5_mnipoint2.cpp:66 resembles operator+ (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141290000_8_f5_mnipoint2.cpp:69 resembles operator- (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141290000_8_f5_mnipoint2.cpp:72 resembles operator* (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// DialogueRotationInterp, start, finish, duration, startTime, finished: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PlayerCharacter, PlayerCamera, TESCamera, TESCameraState: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// CameraStates, CameraState, kFirstPerson, kThirdPerson, kTotal, currentState, cameraStates, id: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCamera::ModFreeRotation: SYMBOLS(tesv-2013-map); as in the merged skyrim/camera/PlayerCamera_8f9070.h
// IsThirdPersonOrLater: GUESS(low); follows the helper of the same name in that header
// PlayerCamera::SetSittingRotation, yaw: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) GUESS(low); as in the merged PlayerCamera_8f8eb0.h and PlayerCharacter_74a350.h
// PlayerCharacter::SetRotationX, PlayerCharacter::SetRotationZ: CRASHLOGGER_PDB(59818@2026.10.24)
// PlayerCharacter::GetRotationX, g_playerCamera31a5478, g_milliseconds3275610: GUESS(low); as in the merged skyrim/camera/PlayerCamera_8fb2e0.h, PlayerCharacter_74a350.h and skyrim/papyrus/BSFadeNode_a427a0.h
// Function74a1a0, GetEndTime, GetProgress, GetEasedProgress, GetValue, GetFraction, ClampToUnit, operator+, operator-, operator*, IsSittingOrSleeping, g_dialogueRotation20b7624, kHalfPi, a_*, unkNN: GUESS(low)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "Actor_785fe0.h"

struct CameraStates
{
    enum CameraState : std::uint32_t
    {
        kFirstPerson = 0,
        kThirdPerson = 9,
        kTotal = 13
    };
};

class TESCameraState
{
public:
    virtual ~TESCameraState();  // 00

    std::uint8_t              unk08[0x10];  // 08
    CameraStates::CameraState id;           // 18
};
static_assert(offsetof(TESCameraState, id) == 0x18, "TESCameraState::id offset");

class TESCamera
{
public:
    virtual ~TESCamera();  // 00

    std::uint8_t    unk08[0x20];   // 08
    TESCameraState* currentState;  // 28
    std::uint64_t   unk30;         // 30
};
static_assert(sizeof(TESCamera) == 0x38, "TESCamera size");

class PlayerCamera : public TESCamera
{
public:
    void SetSittingRotation(float a_rotation);       // callee at 0x8f8eb0
    void ModFreeRotation(const NiPoint2& a_delta);  // callee at 0x8f9070

    // Whether the camera looks at the player from outside.
    bool IsThirdPersonOrLater() const
    {
        return currentState ? currentState->id >= CameraStates::kThirdPerson : false;
    }

    std::uint8_t    unk38[0x80];                         // 038
    TESCameraState* cameraStates[CameraStates::kTotal];  // 0B8
    std::uint8_t    unk120[0x34];                        // 120
    float           yaw;                                 // 154
};
static_assert(offsetof(PlayerCamera, cameraStates) == 0xB8, "PlayerCamera::cameraStates offset");
static_assert(offsetof(PlayerCamera, yaw) == 0x154, "PlayerCamera::yaw offset");

extern PlayerCamera* g_playerCamera31a5478;  // data at 0x31a5478
extern std::uint32_t g_milliseconds3275610;  // data at 0x3275610

constexpr float kHalfPi = 1.57079632679489661923f;

// Where a value stands between two others, from zero to one.
inline float GetFraction(float a_from, float a_to, float a_value)
{
    return (a_value - a_from) / (a_to - a_from);
}

inline float ClampToUnit(float a_value)
{
    if (a_value < 0.0f) {
        a_value = 0.0f;
    }
    if (a_value > 1.0f) {
        a_value = 1.0f;
    }
    return a_value;
}

// The merged NiPoint2 has no operators of its own.
inline NiPoint2 operator+(const NiPoint2& a_lhs, const NiPoint2& a_rhs)
{
    return { a_lhs.x + a_rhs.x, a_lhs.y + a_rhs.y };
}

inline NiPoint2 operator-(const NiPoint2& a_lhs, const NiPoint2& a_rhs)
{
    return { a_lhs.x - a_rhs.x, a_lhs.y - a_rhs.y };
}

inline NiPoint2 operator*(const NiPoint2& a_point, float a_factor)
{
    return { a_point.x * a_factor, a_point.y * a_factor };
}

// The player's turn towards the speaker; the times are in milliseconds.
struct DialogueRotationInterp
{
    float GetEndTime() const { return duration + startTime; }

    // How much of the time has passed; notes when all of it has.
    float GetProgress()
    {
        const float now = static_cast<float>(g_milliseconds3275610);
        float       progress = 1.0f;
        if (now < GetEndTime()) {
            progress = GetFraction(startTime, GetEndTime(), now);
        }
        finished = now > GetEndTime();
        return progress;
    }

    // Fast at first, then slower towards the end.
    float GetEasedProgress()
    {
        if (finished) {
            return 1.0f;
        }
        return ClampToUnit(cosf(kHalfPi - GetProgress() * kHalfPi));
    }

    // The heading and the pitch for the present moment.
    NiPoint2 GetValue()
    {
        const float progress = GetEasedProgress();
        return (finish - start) * progress + start;
    }

    NiPoint2 start;      // 00
    NiPoint2 finish;     // 08
    float    duration;   // 10
    float    startTime;  // 14
    bool     finished;   // 18
};
static_assert(offsetof(DialogueRotationInterp, finished) == 0x18, "DialogueRotationInterp::finished offset");

extern DialogueRotationInterp g_dialogueRotation20b7624;  // data at 0x20b7624

// The merged Actor lacks the three accessors of its rotation.
class PlayerCharacter : public Character
{
public:
    void Function74a1a0();  // compared: 0x74a1a0

    float GetRotationX() const;         // callee at 0x692ea0
    void  SetRotationX(float a_angle);  // callee at 0x692eb0
    void  SetRotationZ(float a_angle);  // callee at 0x6740b0

    bool IsSittingOrSleeping() const { return static_cast<std::uint32_t>(actorState1.sitSleepState) != 0; }
};
