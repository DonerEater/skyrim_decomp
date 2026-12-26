// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x12ef8d0 Function12ef8d0
// CI hash: 0x12ef8d0 ?Function12ef8d0@@YAPEAUTicket12ef8d0@@PEAU1@PEAX1@Z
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
