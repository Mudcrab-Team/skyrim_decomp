// Source exposure: mixed (pinned image listing and anonymous sibling hints).
// Code origin: Stamped as a twin of matched 0x4e3300 (skyrim_shared/pathfinding/PathingRequest): source copied, names replaced by placeholders; the string literal has the length and checksum of the data the target code refers to.
// Origin: anonymous sibling and target listing.
// Sibling source: fo4-private@1b765c70 src/Shared/Pathfinding/Pathing/PathingRequest.cpp:45
// 0x4e3340 Owner4e3340::Function4e3340
// CI hash: 0x4e3340 ?Function4e3340@Owner4e3340@@QEBAIXZ
#include "Owner4e3340.h"

// guess: same compiled code as matched 0x4e3300 apart from relocated fields; its role here is not established.
unsigned int Owner4e3340::Function4e3340() const {
    unsigned int result = Owner4e3340TypeCRC;
    if (!result) {
        BSCRC32::GenerateCRC(Owner4e3340TypeCRC, "PathingRequest", 0);
        return Owner4e3340TypeCRC;
    }
    return result;
}
