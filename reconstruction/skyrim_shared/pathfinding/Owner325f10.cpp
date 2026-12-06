// Source exposure: mixed (pinned image listing and anonymous sibling hints).
// Code origin: Stamped as a twin of matched 0x4e3300 (skyrim_shared/pathfinding/PathingRequest): source copied, names replaced by placeholders; the string literal has the length and checksum of the data the target code refers to.
// Origin: anonymous sibling and target listing.
// Sibling source: fo4-private@1b765c70 src/Shared/Pathfinding/Pathing/PathingRequest.cpp:45
// 0x325f10 Owner325f10::Function325f10
// CI hash: 0x325f10 ?Function325f10@Owner325f10@@QEBAIXZ
#include "Owner325f10.h"

// guess: same compiled code as matched 0x4e3300 apart from relocated fields; its role here is not established.
unsigned int Owner325f10::Function325f10() const {
    unsigned int result = Owner325f10TypeCRC;
    if (!result) {
        BSCRC32::GenerateCRC(Owner325f10TypeCRC, "BGSMusicSingleTrack", 0);
        return Owner325f10TypeCRC;
    }
    return result;
}
