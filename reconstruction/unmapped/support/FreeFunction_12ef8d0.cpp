// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x12ef8d0 Function12ef8d0
// CI hash: 0x12ef8d0 ?Function12ef8d0@@YAPEAUTicket12ef8d0@@PEAU1@PEAX1@Z
// 0x12ef960 Function12ef960
// CI hash: 0x12ef960 ?Function12ef960@@YAPEAUTicket12ef8d0@@PEAU1@PEAX111@Z
// 0x12efa10 Function12efa10
// CI hash: 0x12efa10 ?Function12efa10@@YAPEAUTicket12ef8d0@@PEAU1@PEAX11@Z
// Adapted bodies: none.
#include "FreeFunction_12ef8d0.h"

// Creates a job and hands it to the queue.
Ticket12ef8d0* Function12ef8d0(Ticket12ef8d0* a_ticket, void* a_first, void* a_second)
{
    void* storage = g_allocator3356368.acquire(0x23040);
    JobHolder12ef8d0 holder(Construct1378020(storage, a_first, a_second), DestroyJob12ede90);
    Submit13485b0(GetService12fc5f0()->queue, a_ticket, &holder);
    return a_ticket;
}

// Creates a job and hands it to the queue.
Ticket12ef8d0* Function12ef960(Ticket12ef8d0* a_ticket, void* a_first, void* a_second, void* a_third, void* a_fourth)
{
    void* storage = g_allocator3356368.acquire(0x23050);
    JobHolder12ef8d0 holder(Construct1378260(storage, a_first, a_second, a_third, a_fourth), DestroyJob12ede90);
    Submit13485b0(GetService12fc5f0()->queue, a_ticket, &holder);
    return a_ticket;
}

// Creates a job and hands it to the queue.
Ticket12ef8d0* Function12efa10(Ticket12ef8d0* a_ticket, void* a_first, void* a_second, void* a_third)
{
    void* storage = g_allocator3356368.acquire(0x23040);
    JobHolder12ef8d0 holder(Construct1378090(storage, a_first, a_second, a_third), DestroyJob12ede90);
    Submit13485b0(GetService12fc5f0()->queue, a_ticket, &holder);
    return a_ticket;
}
