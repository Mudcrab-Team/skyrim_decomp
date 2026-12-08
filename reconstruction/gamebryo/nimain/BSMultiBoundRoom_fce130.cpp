// Source exposure: mixed (pinned image, public declarations, sibling symbol names and the CrashLogger PDB output).
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Code origin: original reconstruction of joined room-bound traversal; names and layouts from powerof3/CommonLibSSE, CharmedBaryon/CommonLibSSE-NG, the 2013 linker map and the CrashLogger PDB output as labelled in the header, the rest guessed.
// 0xfce130 BSMultiBoundRoom::CheckBound2
// 0xfce1c0 BSMultiBoundRoom::CheckBound1
// 0xfcdb70 BSMultiBoundRoom::BSMultiBoundRoom
// 0xfce500 BSMultiBoundRoom::~BSMultiBoundRoom
// 0xfce4e0 NiTPointerList<NiPointer<BSMultiBound>>::~NiTPointerList
// BSMultiBoundRoom::BSMultiBoundRoom, ~BSMultiBoundRoom: CRASHLOGGER_PDB(59818@2026.10.24)
#include "BSMultiBoundRoom_fce130.h"

template <typename Bound>
BSMBCullResult BSMultiBoundRoom::CheckJoinedBounds(
    const Bound& target, BSMBCullResult (*RoomBoundShapeVTable::*check)(BSMultiBoundShape*, const Bound&)) const
{
    auto* shape = multiBound->shape;
    auto result = (shape->vtable->*check)(shape, target);
    if (result != BSMBCullResult::kCullVisible && joinedMultiBoundList.allocator.size != 0) {
        auto* node = joinedMultiBoundList.head;
        do {
            if (!node) {
                break;
            }
            auto& bound = node->element;
            node = node->next;
            auto* joined = bound->shape;
            const auto next = (joined->vtable->*check)(joined, target);
            if (next != BSMBCullResult::kCullUntested) {
                result = next;
            }
        } while (result != BSMBCullResult::kCullVisible);
    }
    return result;
}

BSMBCullResult BSMultiBoundRoom::CheckBound1(const BSMultiBound& target) const
{
    return CheckJoinedBounds(target, &RoomBoundShapeVTable::CheckBound1);
}

BSMBCullResult BSMultiBoundRoom::CheckBound2(const NiBound& target) const
{
    return CheckJoinedBounds(target, &RoomBoundShapeVTable::CheckBound2);
}

// Builds the empty room lists and sets the always-draw flag.
BSMultiBoundRoom::BSMultiBoundRoom()
{
    flags |= kAlwaysDraw;
}

// Releases every portal, occluder, joined bound and light the room holds.
BSMultiBoundRoom::~BSMultiBoundRoom()
{
    portalList.RemoveAll();
    occluderList.RemoveAll();
    joinedMultiBoundList.RemoveAll();
    lights.Clear();
}
