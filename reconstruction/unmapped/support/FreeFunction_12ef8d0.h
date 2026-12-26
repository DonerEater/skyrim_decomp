// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Function12ef8d0, Construct1378020: GUESS(low) STANDIN
// Job12ef8d0, JobHolder12ef8d0, Ticket12ef8d0, Service12ef8d0, Queue12ef8d0, DestroyJob12ede90, GetService12fc5f0, Submit13485b0: GUESS(low) STANDIN; only what the code uses is declared
// Allocator3356368, g_allocator3356368: from Allocator3356368.h, labelled there
// a_destroy, a_first, a_holder, a_job, a_queue, a_second, a_storage, a_ticket, destroy, holder, job, queue, storage, unk0000: GUESS(low)
#pragma once

#include "Allocator3356368.h"

#include <cstdint>

struct Job12ef8d0;
struct Ticket12ef8d0;
struct Queue12ef8d0;

// Owns a job until the queue takes it.
struct JobHolder12ef8d0
{
    JobHolder12ef8d0(Job12ef8d0* a_job, void (*a_destroy)(Job12ef8d0*)) : job(a_job), destroy(a_destroy) {}

    ~JobHolder12ef8d0()
    {
        if (destroy) {
            destroy(job);
        }
    }

    Job12ef8d0* job;               // 00
    void (*destroy)(Job12ef8d0*);  // 08
};

struct Service12ef8d0
{
    std::uint8_t  unk0000[0x1A70];  // 0000
    Queue12ef8d0* queue;            // 1a70
};

// Not reconstructed here.
void DestroyJob12ede90(Job12ef8d0* a_job);
Service12ef8d0* GetService12fc5f0();
void Submit13485b0(Queue12ef8d0* a_queue, Ticket12ef8d0* a_ticket, JobHolder12ef8d0* a_holder);

// Builds a job in raw storage of 0x23040 bytes; not reconstructed here.
Job12ef8d0* Construct1378020(void* a_storage, void* a_first, void* a_second);
// Creates that job and hands it to the queue; the ticket is filled in by the queue.
Ticket12ef8d0* Function12ef8d0(Ticket12ef8d0* a_ticket, void* a_first, void* a_second);
