// Source exposure: mixed (pinned image listing and anonymous sibling hints).
// Code origin: Stamped as a twin of matched 0x4e3300 (skyrim_shared/pathfinding/PathingRequest): source copied, names replaced by placeholders; the string literal has the length and checksum of the data the target code refers to.
// Origin: anonymous sibling and target listing.
// Sibling source: fo4-private@1b765c70 src/Shared/Pathfinding/Pathing/PathingRequest.cpp:45
// 0x1218770 Owner1218770::Function1218770
// CI hash: 0x1218770 ?Function1218770@Owner1218770@@QEBAIXZ
#include "Owner1218770.h"

// guess: same compiled code as matched 0x4e3300 apart from relocated fields; its role here is not established.
unsigned int Owner1218770::Function1218770() const {
    unsigned int result = Owner1218770TypeCRC;
    if (!result) {
        BSCRC32::GenerateCRC(Owner1218770TypeCRC, "MovementMessageBlocked", 0);
        return Owner1218770TypeCRC;
    }
    return result;
}
