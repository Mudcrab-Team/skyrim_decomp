// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in layouts: GUESS(low) STANDIN
// 0x1d92f0 Host_1d92f0::Op1d92f0
// CI hash: 0x1d92f0 ?Op1d92f0@Host_1d92f0@@QEAAXPEAX@Z
// 0x1f3420 Host_1f3420::Op1f3420
// CI hash: 0x1f3420 ?Op1f3420@Host_1f3420@@QEAAXPEAX@Z
// 0x14b4d10 Host_14b4d10::Op14b4d10
// CI hash: 0x14b4d10 ?Op14b4d10@Host_14b4d10@@QEAAXPEAX@Z
// 0x14b4d70 Host_14b4d70::Op14b4d70
// CI hash: 0x14b4d70 ?Op14b4d70@Host_14b4d70@@QEAAXPEAX@Z
#include "ScopedMemberCall.h"

// Forward member call at +0x10 under TLS memory context 0x65.
void Host_1d92f0::Op1d92f0(void* a)
{
    ScopedCtx_147420 ctx(0x65u);
    m.Call(a);
}

// Forward member call at +0x8 under TLS memory context 0x65.
void Host_1f3420::Op1f3420(void* a)
{
    ScopedCtx_147420 ctx(0x65u);
    m.Call(a);
}

// Forward member call at +0x28 under TLS memory context 0x14.
void Host_14b4d10::Op14b4d10(void* a)
{
    ScopedCtx_147420 ctx(0x14u);
    m.Call(a);
}

// Forward member call at +0x28 under TLS memory context 0x14.
void Host_14b4d70::Op14b4d70(void* a)
{
    ScopedCtx_147420 ctx(0x14u);
    m.Call(a);
}

