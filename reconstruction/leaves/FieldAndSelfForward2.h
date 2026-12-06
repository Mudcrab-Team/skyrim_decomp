// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in layouts: GUESS(low) STANDIN
#pragma once
#include <cstddef>
#include <cstdint>

void Target_8db850(void* field, void* self);
void Target_8db820(void* field, void* self);

struct FieldAndSelfForward2 {
    static void Op8eb970(char* self);
    static void Op8ebcb0(char* self);
    static void Op8ebfd0(char* self);
    static void Op8ec300(char* self);
};
