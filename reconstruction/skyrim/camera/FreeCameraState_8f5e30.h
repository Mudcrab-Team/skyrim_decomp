// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FreeCameraState, FreeCameraState::Begin, PlayerInputHandler, translation, rotation, zUpDown, verticalDirection, useRunSpeed, lockToZPlane: CRASHLOGGER_PDB(59818@2026.10.24)
// PlayerControls::RegisterHandler, ControlMap::GetControlsState, ControlMap::SetControlsState: CRASHLOGGER_PDB(59818@2026.10.24)
// TESCameraState, PlayerControls, ControlMap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declarations adapted from the public headers
// g_playerControls, g_controlMap, g_pairX, g_pairY, g_floatA, g_floatB, g_floatC, g_controlsStateA, g_controlsStateB: GUESS(low); global storage bound by position from the pinned image listing
#pragma once
#include <cstddef>
#include <cstdint>

struct NiPoint3 { float x, y, z; };
struct NiPoint2Float { float x, y; };
class TESCamera;
class BSIntrusiveRefCounted { public: virtual ~BSIntrusiveRefCounted(); unsigned refCount; };
class TESCameraState : public BSIntrusiveRefCounted { public: TESCamera* camera; unsigned id; };
class PlayerInputHandler { public: virtual ~PlayerInputHandler(); bool inputEventHandlingEnabled; };
class PlayerControls { public: void RegisterHandler(PlayerInputHandler* handler, bool highPriority); };
class ControlMap { public: void GetControlsState(std::uint32_t* a_first, std::uint32_t* a_second); void SetControlsState(std::uint32_t a_first, std::uint32_t a_second); };

extern PlayerControls* g_playerControls;
extern ControlMap* g_controlMap;
extern float g_pairX;
extern float g_pairY;
extern float g_floatA;
extern float g_floatB;
extern float g_floatC;
extern std::uint32_t g_controlsStateA;
extern std::uint32_t g_controlsStateB;

class FreeCameraState : public TESCameraState, public PlayerInputHandler { public:
    void Begin();
    NiPoint3 translation;
    NiPoint2Float rotation;
    NiPoint2Float zUpDown;
    short verticalDirection;
    bool useRunSpeed;
    bool lockToZPlane;
};
static_assert(sizeof(FreeCameraState) == 0x50, "FreeCameraState size");
static_assert(offsetof(FreeCameraState, translation) == 0x30, "translation offset");
