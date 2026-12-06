// Source exposure: mixed (pinned image listing and anonymous sibling hints).
// Code origin: Stamped as a twin of matched 0x4e3300 (skyrim_shared/pathfinding/PathingRequest): source copied, names replaced by placeholders; the string literal has the length and checksum of the data the target code refers to.
// Origin: anonymous sibling and target listing.
// Sibling source: fo4-private@1b765c70 src/Shared/Pathfinding/Pathing/PathingRequest.cpp:45
// 0x32c1d0 Owner32c1d0::Function32c1d0
// CI hash: 0x32c1d0 ?Function32c1d0@Owner32c1d0@@QEBAIXZ
#include "Owner32c1d0.h"

// guess: same compiled code as matched 0x4e3300 apart from relocated fields; its role here is not established.
unsigned int Owner32c1d0::Function32c1d0() const {
    unsigned int result = Owner32c1d0TypeCRC;
    if (!result) {
        BSCRC32::GenerateCRC(Owner32c1d0TypeCRC, "BGSStandardSoundDef", 0);
        return Owner32c1d0TypeCRC;
    }
    return result;
}
