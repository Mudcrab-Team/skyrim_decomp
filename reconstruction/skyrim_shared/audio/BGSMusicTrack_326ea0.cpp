// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x326ea0 BGSMusicTrack::dtor_deleting
// CI hash: 0x326ea0 ??_GBGSMusicTrack@@UEAAPEAXI@Z
// Adapted bodies: BGSMusicTrack::~BGSMusicTrack follows fo4-private@1b765c70 src/Shared/TESForms/Gameplay/BGSMusicTrack.cpp:11
#include "BGSMusicTrack_326ea0.h"

// The plain destructor body; the compiler-emitted deleting destructor
// adds the conditional sized delete of this object.
BGSMusicTrack::~BGSMusicTrack()
{
    if (pConditions)
    {
        delete pConditions;
    }
}
