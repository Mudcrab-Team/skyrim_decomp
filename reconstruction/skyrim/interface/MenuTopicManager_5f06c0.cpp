// Source exposure: mixed (pinned image listing; community headers).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5f06c0 MenuTopicManager::GetSpeaker
// CI hash: 0x5f06c0 ?GetSpeaker@MenuTopicManager@@QEAAPEAVTESObjectREFR@@XZ
// Adapted bodies: none
#include "MenuTopicManager_5f06c0.h"

// Resolves the speaker handle to a reference through a temporary holder; the holder
// drops its hold at the end of the statement and the raw pointer is returned.
// Returns TESObjectREFR* rather than void as in the PDB prototype because the resolved
// pointer is returned to the caller.
TESObjectREFR* MenuTopicManager::GetSpeaker()
{
    TESObjectREFR* const& refr = HeldRef().Lookup(speaker).Ptr();
    return refr;
}
