// Source exposure: mixed (pinned image listing and anonymous sibling hints).
// Code origin: Stamped as a twin of matched 0x4e3300 (skyrim_shared/pathfinding/PathingRequest): source copied, names replaced by placeholders; the string literal has the length and checksum of the data the target code refers to.
// Origin: anonymous sibling and target listing.
// Sibling source: fo4-private@1b765c70 src/Shared/Pathfinding/Pathing/PathingRequest.cpp:45
// 0x1218730 Owner1218730::Function1218730
// CI hash: 0x1218730 ?Function1218730@Owner1218730@@QEBAIXZ
#include "Owner1218730.h"

// guess: same compiled code as matched 0x4e3300 apart from relocated fields; its role here is not established.
unsigned int Owner1218730::Function1218730() const {
    unsigned int result = Owner1218730TypeCRC;
    if (!result) {
        BSCRC32::GenerateCRC(Owner1218730TypeCRC, "MovementMessageBlocked", 0);
        return Owner1218730TypeCRC;
    }
    return result;
}
