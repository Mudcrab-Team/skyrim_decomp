// Source exposure: mixed (pinned target listing, community declarations, sibling hints).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: Stamped as a twin of matched 0x327660 (skyrim_shared/audio/BGSMusicTrackFormWrapper_327650): source copied, names replaced by placeholders, and the values that differ set to this function's; parts it does not use are left out.
// BSIMusicTrack, BSIMusicTrack::DoUpdate, BSIMusicTrack::DoPlay, BSIMusicTrack::DoPause, BSIMusicTrack::GetDurationImpl, BSIMusicTrack::GetType, BSIMusicTrack::TestCanPlay, BSIMusicTrack::GetMusicStatus, BSIMusicTrack::DoSetDuckingAttenuation, BSIMusicTrack::DoClearDucking: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in NG slot order.
// Functiond0d450, Ownerd0d450: GUESS(low) STANDIN
// unk00, track: GUESS(low) STANDIN
#pragma once
#include <cstdint>
#include "BGSMusicTrackFormWrapper_327650.h"

class Ownerd0d450 {
public:
    void DoUpdate(); void DoPlay(); void DoPause(); void Functiond0d450();
    float GetDurationImpl() const; std::uint32_t GetType() const; bool TestCanPlay() const;
    BSIMusicTrack::MusicStatus GetMusicStatus() const;
    void DoSetDuckingAttenuation(std::uint16_t ducking); void DoClearDucking();
private:
    std::uint8_t unk00[48];  // 00
    BSIMusicTrack* track;  // 30
};
