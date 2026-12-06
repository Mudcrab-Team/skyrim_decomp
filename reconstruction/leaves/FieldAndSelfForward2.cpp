// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in layouts: GUESS(low) STANDIN
// 0x8eb970 FieldAndSelfForward2::Op8eb970
// CI hash: 0x8eb970 ?Op8eb970@FieldAndSelfForward2@@SAXPEAD@Z
// 0x8ebcb0 FieldAndSelfForward2::Op8ebcb0
// CI hash: 0x8ebcb0 ?Op8ebcb0@FieldAndSelfForward2@@SAXPEAD@Z
// 0x8ebfd0 FieldAndSelfForward2::Op8ebfd0
// CI hash: 0x8ebfd0 ?Op8ebfd0@FieldAndSelfForward2@@SAXPEAD@Z
// 0x8ec300 FieldAndSelfForward2::Op8ec300
// CI hash: 0x8ec300 ?Op8ec300@FieldAndSelfForward2@@SAXPEAD@Z
#include "FieldAndSelfForward2.h"

// Forward member pointer self + 0x50 alongside self.
void FieldAndSelfForward2::Op8eb970(char* self)
{
    Target_8db850(self + 0x50, self);
}

// Forward member pointer self + 0x50 alongside self.
void FieldAndSelfForward2::Op8ebcb0(char* self)
{
    Target_8db850(self + 0x50, self);
}

// Forward member pointer self + 0x58 alongside self.
void FieldAndSelfForward2::Op8ebfd0(char* self)
{
    Target_8db820(self + 0x58, self);
}

// Forward member pointer self + 0x48 alongside self.
void FieldAndSelfForward2::Op8ec300(char* self)
{
    Target_8db820(self + 0x48, self);
}

