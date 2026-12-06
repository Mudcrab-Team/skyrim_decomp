// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in layouts: GUESS(low) STANDIN
// 0x1159270 PtrOffsetTail2::Op1159270
// CI hash: 0x1159270 ?Op1159270@PtrOffsetTail2@@SAXPEAD@Z
// 0x11768d0 PtrOffsetTail2::Op11768d0
// CI hash: 0x11768d0 ?Op11768d0@PtrOffsetTail2@@SAXPEAD@Z
// 0x124b070 PtrOffsetTail2::Op124b070
// CI hash: 0x124b070 ?Op124b070@PtrOffsetTail2@@SAXPEAD@Z
// 0x125dd10 PtrOffsetTail2::Op125dd10
// CI hash: 0x125dd10 ?Op125dd10@PtrOffsetTail2@@SAXPEAD@Z
// 0x125dee0 PtrOffsetTail2::Op125dee0
// CI hash: 0x125dee0 ?Op125dee0@PtrOffsetTail2@@SAXPEAD@Z
// 0x125df30 PtrOffsetTail2::Op125df30
// CI hash: 0x125df30 ?Op125df30@PtrOffsetTail2@@SAXPEAD@Z
#include "PtrOffsetTail2.h"

// Adjust pointer by +0x460 and tail-call target.
void PtrOffsetTail2::Op1159270(char* self)
{
    Target_11506c0(self + 0x460);
}

// Adjust pointer by +0xd0 and tail-call target.
void PtrOffsetTail2::Op11768d0(char* self)
{
    Target_1176670(self + 0xd0);
}

// Adjust pointer by +0x4 and tail-call target.
void PtrOffsetTail2::Op124b070(char* self)
{
    Target_11ebbf0(self + 0x4);
}

// Adjust pointer by +0x1f8 and tail-call target.
void PtrOffsetTail2::Op125dd10(char* self)
{
    Target_5ac640(self + 0x1f8);
}

// Adjust pointer by +0x210 and tail-call target.
void PtrOffsetTail2::Op125dee0(char* self)
{
    Target_1262870(self + 0x210);
}

// Adjust pointer by +0x240 and tail-call target.
void PtrOffsetTail2::Op125df30(char* self)
{
    Target_5ac640(self + 0x240);
}

