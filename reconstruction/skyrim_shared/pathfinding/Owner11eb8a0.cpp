// Source exposure: mixed (pinned image listing and anonymous sibling hints).
// Code origin: Stamped as a twin of matched 0x4e3300 (skyrim_shared/pathfinding/PathingRequest): source copied, names replaced by placeholders.
// Origin: anonymous sibling and target listing.
// Sibling source: fo4-private@1b765c70 src/Shared/Pathfinding/Pathing/PathingRequest.cpp:45
// 0x11eb8a0 Owner11eb8a0::Function11eb8a0
#include "Owner11eb8a0.h"

// guess: same compiled code as matched 0x4e3300 apart from relocated fields; its role here is not established.
// String literal: EXE_RTTI; the class name's type descriptor (build sse-steam-1-7-104) is at RVA 0x210ec98
// The literal names a class other than this unit's stand-in; that is intended.
unsigned int Owner11eb8a0::Function11eb8a0() const {
    unsigned int result = PathingRequestCRC;
    if (!result) {
        BSCRC32::GenerateCRC(PathingRequestCRC, "BSPathingStreamSimpleBufferWrite", 0);
        return PathingRequestCRC;
    }
    return result;
}
