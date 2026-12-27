// Source exposure: mixed (names and body from the sibling decompilation; through bsscript/ConcreteEventCallbackFactory_3a5e40.h, bscore/BSStorage.h and skyrim_shared/forms/BGSNumericIDIndex_632d10.h: what those headers name; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: ScenePhaseResultsCallBack::Slot02.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x3ad7b0 ScenePhaseResultsCallBack::Slot02
// CI hash: 0x3ad7b0 ?Slot02@ScenePhaseResultsCallBack@@UEAA_NPEAVBSStorage@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405a0000_0_o2.cpp:822
// Adapted bodies: ScenePhaseResultsCallBack::Slot02, from src/f4staging/f4blk_1405a0000_0_o2.cpp (0x1405a0ad0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// saved, index: GUESS(low)
// a_storage: GUESS(low); names chosen here
// ScenePhaseResultsCallBack::Slot02: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); name chosen here, body adapted from the file named above
#include "ScenePhaseResultsCallBack_3ad7b0.h"

// Writes the callback: what its base writes, the form number at 10 as an index of three bytes, and the number at 14. Returns whether all of it was written.
bool ScenePhaseResultsCallBack::Slot02(BSStorage* a_storage)
{
    const bool saved = IEventCallback::Slot02(a_storage);

    BGSNumericIDIndex index;
    index.data1 = 0;
    index.data2 = 0;
    index.data3 = 0;
    index.SetNumericID(unk10);

    return saved && a_storage->Write(sizeof(index), reinterpret_cast<const std::uint8_t*>(&index)) == BSStorageDefs::ErrorCode::kNone &&
           a_storage->WriteValue(unk14) == BSStorageDefs::ErrorCode::kNone;
}
