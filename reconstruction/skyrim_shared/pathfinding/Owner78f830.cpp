// Source exposure: mixed (pinned image listing and anonymous sibling hints).
// Code origin: Stamped as a twin of matched 0x4e3300 (skyrim_shared/pathfinding/PathingRequest): source copied, names replaced by placeholders; the string literal has the length and checksum of the data the target code refers to.
// Origin: anonymous sibling and target listing.
// Sibling source: fo4-private@1b765c70 src/Shared/Pathfinding/Pathing/PathingRequest.cpp:45
// 0x78f830 Owner78f830::Function78f830
// CI hash: 0x78f830 ?Function78f830@Owner78f830@@QEBAIXZ
#include "Owner78f830.h"

// guess: same compiled code as matched 0x4e3300 apart from relocated fields; its role here is not established.
unsigned int Owner78f830::Function78f830() const {
    unsigned int result = Owner78f830TypeCRC;
    if (!result) {
        BSCRC32::GenerateCRC(Owner78f830TypeCRC, "MovementParametersFixed", 0);
        return Owner78f830TypeCRC;
    }
    return result;
}
