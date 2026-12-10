// Source exposure: mixed (pinned image listing and authorized sibling hints).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: ThirdPersonState::GetRotation and ::GetTranslation were adapted from the anonymous fo4-private sibling as labelled (author permission); ThirdPersonState::GetFreeRotationMode was written from the pinned image listing with no adapted body; ThirdPersonState::CanProcess was written from the pinned image listing; declarations from the pinned community headers.
// GetRotation: Sibling source: fo4-private@1b765c70 src/Game/AI/Camera/ThirdPersonState.cpp:106
// GetTranslation: Sibling source: fo4-private@1b765c70 src/Game/AI/Camera/ThirdPersonState.cpp:112
// ThirdPersonState, ThirdPersonState::GetRotation, ThirdPersonState::GetTranslation: SIBLING(fo4-private@1b765c70, author-permission)
// ThirdPersonState::CanProcess: CRASHLOGGER_PDB(59818@2026.10.24)
// 0x8fd870 ThirdPersonState::GetRotation
// 0x8fd880 ThirdPersonState::GetTranslation
// 0x55d590 ThirdPersonState::GetFreeRotationMode
// 0x8fdca0 ThirdPersonState::CanProcess
// Adapted bodies: GetRotation and GetTranslation (fo4-private, see the Sibling source lines)
#include "ThirdPersonState.h"

struct BSFixedString { const char* data; };
class InputEvent {
public:
    virtual ~InputEvent();
    virtual bool HasIDCode() const;
    virtual const BSFixedString& QUserEvent() const;
};
struct UserEvents {
    unsigned char _pad00[0x70];
    const char* unk70;
    unsigned char _pad78[0x1E8 - 0x78];
    const char* unk1E8;
    const char* unk1F0;
};
extern UserEvents* userEvents;

void ThirdPersonState::GetRotation(NiQuaternion& value) const { value = rotation; }
void ThirdPersonState::GetTranslation(NiPoint3& value) const { value.x = translation.x; value.y = translation.y; value.z = translation.z; }
bool ThirdPersonState::GetFreeRotationMode() const { return toggleAnimCam || freeRotationEnabled || playerControls->data.fovSlideMode; }

bool ThirdPersonState::CanProcess(InputEvent* a_event)
{
    UserEvents* ue = userEvents;
    if (a_event->QUserEvent().data == ue->unk70)
        return true;
    ue = userEvents;
    if (a_event->QUserEvent().data == ue->unk1E8)
        return true;
    ue = userEvents;
    if (a_event->QUserEvent().data == ue->unk1F0)
        return true;
    return false;
}
