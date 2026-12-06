// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in layouts: GUESS(low) STANDIN
// 0x49fdc0 PtrHold_49fdc0::Op49fdc0
// CI hash: 0x49fdc0 ?Op49fdc0@PtrHold_49fdc0@@QEAAXXZ
// 0x71c220 PtrHold_71c220::Op71c220
// CI hash: 0x71c220 ?Op71c220@PtrHold_71c220@@QEAAXXZ
// 0x9b0fd0 PtrHold_9b0fd0::Op9b0fd0
// CI hash: 0x9b0fd0 ?Op9b0fd0@PtrHold_9b0fd0@@QEAAXXZ
// 0x9b7390 PtrHold_9b7390::Op9b7390
// CI hash: 0x9b7390 ?Op9b7390@PtrHold_9b7390@@QEAAXXZ
// 0x9b73d0 PtrHold_9b73d0::Op9b73d0
// CI hash: 0x9b73d0 ?Op9b73d0@PtrHold_9b73d0@@QEAAXXZ
// 0x9b7410 PtrHold_9b7410::Op9b7410
// CI hash: 0x9b7410 ?Op9b7410@PtrHold_9b7410@@QEAAXXZ
// 0x9caf70 PtrHold_9caf70::Op9caf70
// CI hash: 0x9caf70 ?Op9caf70@PtrHold_9caf70@@QEAAXXZ
// 0x9cb000 PtrHold_9cb000::Op9cb000
// CI hash: 0x9cb000 ?Op9cb000@PtrHold_9cb000@@QEAAXXZ
// 0x9cb040 PtrHold_9cb040::Op9cb040
// CI hash: 0x9cb040 ?Op9cb040@PtrHold_9cb040@@QEAAXXZ
// 0x9ce2c0 PtrHold_9ce2c0::Op9ce2c0
// CI hash: 0x9ce2c0 ?Op9ce2c0@PtrHold_9ce2c0@@QEAAXXZ
#include "IntrusiveRefRelease.h"

// Release intrusive refcounted object (0x20 bytes).
void PtrHold_49fdc0::Op49fdc0()
{
    RefObj_49fdc0* p = ptr;
    if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) { // atomic refcount decrement
        delete p;
    }
}

// Release intrusive refcounted object (0x30 bytes).
void PtrHold_71c220::Op71c220()
{
    RefObj_71c220* p = ptr;
    if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) { // atomic refcount decrement
        delete p;
    }
}

// Release intrusive refcounted object (0x20 bytes).
void PtrHold_9b0fd0::Op9b0fd0()
{
    RefObj_9b0fd0* p = ptr;
    if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) { // atomic refcount decrement
        delete p;
    }
}

// Release intrusive refcounted object (0x38 bytes).
void PtrHold_9b7390::Op9b7390()
{
    RefObj_9b7390* p = ptr;
    if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) { // atomic refcount decrement
        delete p;
    }
}

// Release intrusive refcounted object (0x38 bytes).
void PtrHold_9b73d0::Op9b73d0()
{
    RefObj_9b73d0* p = ptr;
    if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) { // atomic refcount decrement
        delete p;
    }
}

// Release intrusive refcounted object (0x38 bytes).
void PtrHold_9b7410::Op9b7410()
{
    RefObj_9b7410* p = ptr;
    if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) { // atomic refcount decrement
        delete p;
    }
}

// Release intrusive refcounted object (0x20 bytes).
void PtrHold_9caf70::Op9caf70()
{
    RefObj_9caf70* p = ptr;
    if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) { // atomic refcount decrement
        delete p;
    }
}

// Release intrusive refcounted object (0x38 bytes).
void PtrHold_9cb000::Op9cb000()
{
    RefObj_9cb000* p = ptr;
    if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) { // atomic refcount decrement
        delete p;
    }
}

// Release intrusive refcounted object (0x20 bytes).
void PtrHold_9cb040::Op9cb040()
{
    RefObj_9cb040* p = ptr;
    if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) { // atomic refcount decrement
        delete p;
    }
}

// Release intrusive refcounted object (0x20 bytes).
void PtrHold_9ce2c0::Op9ce2c0()
{
    RefObj_9ce2c0* p = ptr;
    if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) { // atomic refcount decrement
        delete p;
    }
}

