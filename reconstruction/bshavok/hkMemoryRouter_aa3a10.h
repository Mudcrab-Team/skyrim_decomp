// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// hkMemoryRouter, easyAlloc: CRASHLOGGER_PDB(59818@2026.10.24)
// ~hkMemoryRouter, BlockAlloc: GUESS(low)
// hkMemoryBlockHeader, owner, size: GUESS(low)
#pragma once

#include <cstdint>

struct hkMemoryBlockHeader
{
    void*         owner;  // 00
    std::int32_t  size;   // 08
};
static_assert(sizeof(hkMemoryBlockHeader) == 0x10, "hkMemoryBlockHeader size");

class hkMemoryRouter
{
public:
    virtual ~hkMemoryRouter();                                  // 00
    virtual void* BlockAlloc(std::int32_t a_numBytes);          // 01

    void* easyAlloc(std::int32_t a_numBytes);
};
