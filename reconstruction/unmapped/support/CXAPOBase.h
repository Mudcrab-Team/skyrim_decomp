// Source exposure: mixed (names from the community PDB table; the pinned image listing).
// Code origin: original; written from the listing and the community PDB names.
// SPDX-License-Identifier: CC0-1.0
// CXAPOBase, CXAPOBase::CXAPOBase, XAPO_REGISTRATION_PROPERTIES: CRASHLOGGER_PDB(59818@2026.10.24)
// interfaceTable, properties, mixFunction, mixMatrix, mixFormat, passThrough, locked, referenceCount: GUESS(medium); from the merged reset function 0x1258 and the reads in LockForProcess at 0x2cf0
#pragma once

#include <cstddef>

struct XAPO_REGISTRATION_PROPERTIES;

// The base of an audio effect. Only the first 0x30 bytes are seen here.
class CXAPOBase
{
public:
    explicit CXAPOBase(const XAPO_REGISTRATION_PROPERTIES* a_properties);

    void* interfaceTable;  // 0x00, left alone here; the constructor does not store it
    const XAPO_REGISTRATION_PROPERTIES* properties;  // 0x08
    void* mixFunction;                               // 0x10
    void* mixMatrix;                                 // 0x18
    unsigned int mixFormat;                          // 0x20
    int passThrough;                                 // 0x24
    int locked;                                      // 0x28
    int referenceCount;                              // 0x2C
};
// This compiler is C++03, so the layout is checked with array types instead of static_assert.
typedef char CheckMixFormat[offsetof(CXAPOBase, mixFormat) == 0x20 ? 1 : -1];
typedef char CheckBaseSize[sizeof(CXAPOBase) == 0x30 ? 1 : -1];
