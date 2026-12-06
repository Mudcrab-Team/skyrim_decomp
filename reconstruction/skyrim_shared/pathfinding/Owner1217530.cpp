// Source exposure: mixed (pinned image listing and anonymous sibling hints).
// Code origin: Stamped as a twin of matched 0x4e3300 (skyrim_shared/pathfinding/PathingRequest): source copied, names replaced by placeholders; the string literal has the length and checksum of the data the target code refers to.
// Origin: anonymous sibling and target listing.
// Sibling source: fo4-private@1b765c70 src/Shared/Pathfinding/Pathing/PathingRequest.cpp:45
// 0x1217530 Owner1217530::Function1217530
// CI hash: 0x1217530 ?Function1217530@Owner1217530@@QEBAIXZ
#include "Owner1217530.h"

// guess: same compiled code as matched 0x4e3300 apart from relocated fields; its role here is not established.
unsigned int Owner1217530::Function1217530() const {
    unsigned int result = Owner1217530TypeCRC;
    if (!result) {
        BSCRC32::GenerateCRC(Owner1217530TypeCRC, "MovementMessageActivateDoor", 0);
        return Owner1217530TypeCRC;
    }
    return result;
}
