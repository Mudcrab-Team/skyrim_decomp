// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: written from the pinned image listing for 0xcd5ab0 (no upstream body adapted).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xcd5ab0 BSXAudio2GameSound::sub_140BF9B70
// Adapted bodies: none
#include "BSXAudio2GameSound_cd5ab0.h"

namespace {
constexpr float kMaxVolume = 1.0f;
constexpr float kMinVolume = 1e-5f;
}  // namespace

void BSXAudio2GameSound::sub_140BF9B70(float volume)
{
    auto call = [this]() { this->Unk_18(); };
    this->volume = volume;
    if (volume > kMaxVolume) {
        this->volume = kMaxVolume;
        call();
    } else {
        if (!(volume >= kMinVolume))
            this->volume = kMinVolume;
        call();
    }
}