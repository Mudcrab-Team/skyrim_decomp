// Source exposure: mixed (pinned image listing and anonymous sibling hints).
// Code origin: Stamped as a twin of matched 0x4e3300 (skyrim_shared/pathfinding/PathingRequest): source copied, names replaced by placeholders; the string literal has the length and checksum of the data the target code refers to.
// Origin: anonymous sibling and target listing.
// Sibling source: fo4-private@1b765c70 src/Shared/Pathfinding/Pathing/PathingRequest.cpp:45
// 0x11d5d30 Owner11d5d30::Function11d5d30
// CI hash: 0x11d5d30 ?Function11d5d30@Owner11d5d30@@QEBAIXZ
#include "Owner11d5d30.h"

// guess: same compiled code as matched 0x4e3300 apart from relocated fields; its role here is not established.
unsigned int Owner11d5d30::Function11d5d30() const {
    unsigned int result = Owner11d5d30TypeCRC;
    if (!result) {
        BSCRC32::GenerateCRC(Owner11d5d30TypeCRC, "MovementMessageNewPath", 0);
        return Owner11d5d30TypeCRC;
    }
    return result;
}
