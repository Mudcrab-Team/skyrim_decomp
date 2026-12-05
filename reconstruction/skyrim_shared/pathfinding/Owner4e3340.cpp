// Source exposure: mixed (pinned image listing and anonymous sibling hints).
// Code origin: Stamped as a twin of matched 0x4e3300 (skyrim_shared/pathfinding/PathingRequest): source copied, names replaced by placeholders.
// Origin: anonymous sibling and target listing.
// Sibling source: fo4-private@1b765c70 src/Shared/Pathfinding/Pathing/PathingRequest.cpp:45
// 0x4e3340 Owner4e3340::Function4e3340
#include "Owner4e3340.h"

// guess: same compiled code as matched 0x4e3300 apart from relocated fields; its role here is not established.
// String literal: EXE_RTTI; the text occurs as a class name in the image's RTTI, and its length and checksum equal the data the target refers to.
unsigned int Owner4e3340::Function4e3340() const {
    unsigned int result = PathingRequestCRC;
    if (!result) {
        BSCRC32::GenerateCRC(PathingRequestCRC, "PathingRequest", 0);
        return PathingRequestCRC;
    }
    return result;
}
