// Source exposure: mixed (pinned image listing and anonymous sibling hints).
// Code origin: Stamped as a twin of matched 0x4e3300 (skyrim_shared/pathfinding/PathingRequest): source copied, names replaced by placeholders; the string literal has the length and checksum of the data the target code refers to.
// Origin: anonymous sibling and target listing.
// Sibling source: fo4-private@1b765c70 src/Shared/Pathfinding/Pathing/PathingRequest.cpp:45
// 0x1217570 Owner1217570::Function1217570
// CI hash: 0x1217570 ?Function1217570@Owner1217570@@QEBAIXZ
#include "Owner1217570.h"

// guess: same compiled code as matched 0x4e3300 apart from relocated fields; its role here is not established.
unsigned int Owner1217570::Function1217570() const {
    unsigned int result = Owner1217570TypeCRC;
    if (!result) {
        BSCRC32::GenerateCRC(Owner1217570TypeCRC, "MovementMessageActivateDoor", 0);
        return Owner1217570TypeCRC;
    }
    return result;
}
