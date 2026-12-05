// Source exposure: mixed (pinned image listing and anonymous sibling hints).
// Code origin: Stamped as a twin of matched 0x4e3300 (skyrim_shared/pathfinding/PathingRequest): source copied, names replaced by placeholders.
// Origin: anonymous sibling and target listing.
// Sibling source: fo4-private@1b765c70 src/Shared/Pathfinding/Pathing/PathingRequest.cpp:45
// 0x7abb60 Owner7abb60::Function7abb60
#include "Owner7abb60.h"

// guess: same compiled code as matched 0x4e3300 apart from relocated fields; its role here is not established.
// String literal: EXE_RTTI; the text occurs as a class name in the image's RTTI, and its length and checksum equal the data the target refers to.
unsigned int Owner7abb60::Function7abb60() const {
    unsigned int result = PathingRequestCRC;
    if (!result) {
        BSCRC32::GenerateCRC(PathingRequestCRC, "PathingStreamLoadGame", 0);
        return PathingRequestCRC;
    }
    return result;
}
