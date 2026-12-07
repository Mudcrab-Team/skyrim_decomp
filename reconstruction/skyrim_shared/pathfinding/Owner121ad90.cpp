// Source exposure: mixed (pinned image listing and anonymous sibling hints).
// Code origin: Stamped as a twin of matched 0x4e3300 (skyrim_shared/pathfinding/PathingRequest): source copied, names replaced by placeholders.
// Origin: anonymous sibling and target listing.
// Sibling source: fo4-private@1b765c70 src/Shared/Pathfinding/Pathing/PathingRequest.cpp:45
// 0x121ad90 Owner121ad90::Function121ad90
#include "Owner121ad90.h"

// guess: same compiled code as matched 0x4e3300 apart from relocated fields; its role here is not established.
// String literal: EXE_RTTI; the string is a class name from the pinned image's RTTI, as PROVENANCE.md and code-rules "Evidence sources" allow.
// Stand-in class: GUESS(low); the string is observed text this function returns, and this unit's class is not established.
// Two functions return the same class-name text; their relation is not established.
unsigned int Owner121ad90::Function121ad90() const {
    unsigned int result = PathingRequestCRC;
    if (!result) {
        BSCRC32::GenerateCRC(PathingRequestCRC, "MovementMessageFreezeDirection", 0);
        return PathingRequestCRC;
    }
    return result;
}
