// Source exposure: mixed (pinned image listing and anonymous sibling hints).
// Code origin: Stamped as a twin of matched 0x4e3300 (skyrim_shared/pathfinding/PathingRequest): source copied, names replaced by placeholders; the string literal has the length and checksum of the data the target code refers to.
// Origin: anonymous sibling and target listing.
// Sibling source: fo4-private@1b765c70 src/Shared/Pathfinding/Pathing/PathingRequest.cpp:45
// 0x7abb60 Owner7abb60::Function7abb60
// CI hash: 0x7abb60 ?Function7abb60@Owner7abb60@@QEBAIXZ
#include "Owner7abb60.h"

// guess: same compiled code as matched 0x4e3300 apart from relocated fields; its role here is not established.
unsigned int Owner7abb60::Function7abb60() const {
    unsigned int result = Owner7abb60TypeCRC;
    if (!result) {
        BSCRC32::GenerateCRC(Owner7abb60TypeCRC, "PathingStreamLoadGame", 0);
        return Owner7abb60TypeCRC;
    }
    return result;
}
