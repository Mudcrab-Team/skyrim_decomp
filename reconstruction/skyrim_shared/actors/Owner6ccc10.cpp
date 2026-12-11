// Source exposure: binary-analysis (pinned-image observations).
// Code origin: original, from pinned-image observations. Stamped as a twin of matched 0x6cbd70 (skyrim_shared/actors/Character_6cbd70): source copied, names replaced by placeholders.
// 0x6ccc10 Owner6ccc10::Function6ccc10
// CI hash: 0x6ccc10 ?Function6ccc10@Owner6ccc10@@QEAA_NXZ
#include "Owner6ccc10.h"

// Passes the block's unk340 member and a bool out-parameter to the unk38 member and returns the bool.
// Function6ccc10: GUESS(low); the member roles are carried over from the exemplar 0x6cbd70.
bool Owner6ccc10::Function6ccc10()
{
    bool result = false;
    CharacterBlock* block = GetBlock();
    unk38.Process(&block->unk340, &result);
    return result;
}
