// Source exposure: mixed (the pinned image listing; the merged camera headers and the community declarations they cite).
// Code origin: original reconstruction from the pinned image listing.
// 0x8fa160 PlayerCamera_8fa160::LeaveAnimatedCamera
// CI hash: 0x8fa160 ?LeaveAnimatedCamera@PlayerCamera_8fa160@@QEAAXXZ
// Adapted bodies: none.
#include "PlayerCamera_8fa160.h"

// Lets go of the object the camera follows; an animated camera also returns to the state that was active before it.
void PlayerCamera_8fa160::LeaveAnimatedCamera()
{
    if (IsThirdPersonOrLater() || currentState->id == kAnimated) {
        SetTrackedObject8fdfe0(currentState, nullptr, currentState->id != kAnimated);
        if (currentState->id == kAnimated) {
            allowAutoVanityMode = !g_setting20ba3f0;
            SetState(Function8fc8a0());
        }
    }
}
