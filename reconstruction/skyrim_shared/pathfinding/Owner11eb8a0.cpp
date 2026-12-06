// Source exposure: mixed (pinned image listing and anonymous sibling hints).
// Code origin: Stamped as a twin of matched 0x4e3300 (skyrim_shared/pathfinding/PathingRequest): source copied, names replaced by placeholders; the string literal has the length and checksum of the data the target code refers to.
// Origin: anonymous sibling and target listing.
// Sibling source: fo4-private@1b765c70 src/Shared/Pathfinding/Pathing/PathingRequest.cpp:45
// 0x11eb8a0 Owner11eb8a0::Function11eb8a0
// CI hash: 0x11eb8a0 ?Function11eb8a0@Owner11eb8a0@@QEBAIXZ
#include "Owner11eb8a0.h"

// guess: same compiled code as matched 0x4e3300 apart from relocated fields; its role here is not established.
unsigned int Owner11eb8a0::Function11eb8a0() const {
    unsigned int result = Owner11eb8a0TypeCRC;
    if (!result) {
        BSCRC32::GenerateCRC(Owner11eb8a0TypeCRC, "BSPathingStreamSimpleBufferWrite", 0);
        return Owner11eb8a0TypeCRC;
    }
    return result;
}
