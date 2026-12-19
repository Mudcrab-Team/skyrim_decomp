// Near miss: 93.3% | eh-frame
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing; declarations as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2f6480 TESObjectREFR::Function2f6480
// Adapted bodies: none
#include "include/2f6480/TESObjectREFR_2f6480.h"

// Gives the reference its loaded data the first time, in its cleared state.
void TESObjectREFR::Function2f6480()
{
    if (!loadedData) {
        loadedData = new LoadedRefData2f6480;
        Reset2f6480();
    }
}
