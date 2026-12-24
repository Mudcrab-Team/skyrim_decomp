// Source exposure: mixed (the pinned image listing; the merged camera headers and the community declarations they cite).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing.
// kAnimated: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCamera_8fa160, LeaveAnimatedCamera, IsThirdPersonOrLater, SetTrackedObject8fdfe0, g_setting20ba3f0, a_object, a_flag, a_state: GUESS(low)
#pragma once

#include "PlayerCamera_8f8c70.h"

class NiAVObject;

// Makes a third-person or animated state follow the given object, or none.
void SetTrackedObject8fdfe0(TESCameraState* a_state, NiAVObject* a_object, bool a_flag);  // callee at 0x8fdfe0

extern bool g_setting20ba3f0;  // guess: the value of a configuration setting

// The merged PlayerCamera lacks this function, and its CameraState lacks the animated state.
class PlayerCamera_8fa160 : public PlayerCamera
{
public:
    void LeaveAnimatedCamera();  // compared: 0x8fa160

private:
    static constexpr std::uint32_t kAnimated = 8;

    bool IsThirdPersonOrLater() const { return currentState ? currentState->id >= CameraStates::kThirdPerson : false; }
};
static_assert(offsetof(PlayerCamera_8fa160, allowAutoVanityMode) == 0x160, "vanity flag offset");
