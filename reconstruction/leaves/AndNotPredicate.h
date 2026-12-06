// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in layouts: GUESS(low) STANDIN
#pragma once
#include <cstddef>
#include <cstdint>

bool Check_82e880(void* p);
bool Check_561300(void* p);
bool Check_82efd0(void* p);

struct AndNotPredicate {
    static bool Op8455d0(void* a, void* b);
    static bool Op8457c0(void* a, void* b);
    static bool Op845a80(void* a, void* b);
    static bool Op845cd0(void* a, void* b);
    static bool Op845fc0(void* a, void* b);
    static bool Op848cf0(void* a, void* b);
    static bool Op848fd0(void* a, void* b);
    static bool Op849210(void* a, void* b);
    static bool Op8494f0(void* a, void* b);
    static bool Op849760(void* a, void* b);
};
