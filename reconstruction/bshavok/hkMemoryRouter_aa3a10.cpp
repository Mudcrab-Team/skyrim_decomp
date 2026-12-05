// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xaa3a10 hkMemoryRouter::easyAlloc
// CI hash: 0xaa3a10 ?easyAlloc@hkMemoryRouter@@QEAAPEAXH@Z
// Adapted bodies: none
#include "hkMemoryRouter_aa3a10.h"

// Allocates a_numBytes of payload through the virtual BlockAlloc slot of this object,
// with a 16-byte header in front of the payload that records this object and a_numBytes.
// The owner here is the CrashLogger name; the listing shows only a virtual call on this.
void* hkMemoryRouter::easyAlloc(std::int32_t a_numBytes)
{
    hkMemoryBlockHeader* header = static_cast<hkMemoryBlockHeader*>(
        BlockAlloc(a_numBytes + static_cast<std::int32_t>(sizeof(hkMemoryBlockHeader))));
    header->owner = this;
    header->size = a_numBytes;
    return header + 1;
}
