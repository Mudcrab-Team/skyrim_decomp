// Source exposure: mixed (pinned-image observations; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from pinned-image observations. Stamped as a twin of matched 0x6dc5d0 (skyrim_shared/actors/ActorEquipManager_6dc5d0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, TESShout: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ShoutEquipParams: GUESS(low)
// Function6dce10, Owner6dce10: GUESS(low) STANDIN
// EquipShoutImpl: GUESS(low) STANDIN
#pragma once
#include "ActorEquipManager_6dc5d0.h"

class Owner6dce10 {
public:
    void Function6dce10(Actor* a_actor, TESShout* a_shout);

private:
    void EquipShoutImpl(Actor* a_actor, TESShout* a_shout, const ShoutEquipParams* a_params);
};

