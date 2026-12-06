// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in layouts: GUESS(low) STANDIN
// 0x12349f0 NegOffsetVPtrDispatch2::Op12349f0
// CI hash: 0x12349f0 ?Op12349f0@NegOffsetVPtrDispatch2@@SAXPEAD@Z
#include "NegOffsetVPtrDispatch2.h"

// Tail-dispatch virtual slot 19 through negative-offset pointer -0x8.
void NegOffsetVPtrDispatch2::Op12349f0(char* p)
{
    (*reinterpret_cast<VObj_19**>(p - 0x8))->Slot19();
}

