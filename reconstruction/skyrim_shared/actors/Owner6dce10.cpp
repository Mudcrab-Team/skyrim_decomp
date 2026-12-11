// Source exposure: mixed (pinned-image observations; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from pinned-image observations. Stamped as a twin of matched 0x6dc5d0 (skyrim_shared/actors/ActorEquipManager_6dc5d0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6dce10 Owner6dce10::Function6dce10
// CI hash: 0x6dce10 ?Function6dce10@Owner6dce10@@QEAAXPEAVActor@@PEAVTESShout@@@Z
#include "Owner6dce10.h"

// Equips a shout on an actor with default parameters when both pointers are non-null.
// Function6dce10: GUESS(low); the equip-shout reading is carried over from the exemplar 0x6dc5d0, and the owner is not established.
void Owner6dce10::Function6dce10(Actor* a_actor, TESShout* a_shout) {
    if (a_actor && a_shout) {
        ShoutEquipParams params;
        params.unk00 = 0;
        params.unk08 = false;
        EquipShoutImpl(a_actor, a_shout, &params);
    }
}
