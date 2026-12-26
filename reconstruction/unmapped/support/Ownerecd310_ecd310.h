// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Ownerecd310, Finish, a_job, a_result, Job_ecd310, Run, Drop, Slot00, state, next, unk00, unk0C, lastJob, result, jobCount, kIdle, kBusy, kDropped: GUESS(low) STANDIN; original names are unknown
#pragma once
#include <cstddef>
#include <cstdint>

// A piece of work that several threads may try to take.
class Job_ecd310
{
public:
    static constexpr long kIdle = 0;
    static constexpr long kBusy = 1;
    static constexpr long kDropped = 2;

    virtual void Slot00();  // 00
    virtual bool Run();     // 01
    virtual void Drop();    // 02

    // volatile: only the thread that has changed it to busy may set it back.
    volatile long state;  // 08
    std::uint32_t unk0C;  // 0C
    Job_ecd310*   next;   // 10
};
static_assert(offsetof(Job_ecd310, state) == 0x08, "Job_ecd310::state offset");
static_assert(offsetof(Job_ecd310, next) == 0x10, "Job_ecd310::next offset");

// Collects the jobs that have been done.
class Ownerecd310
{
public:
    void Finish(Job_ecd310* a_job, std::uint32_t a_result);  // compared: 0xecd310

    std::uint8_t  unk00[0x10];  // 00
    Job_ecd310**  lastJob;      // 10
    std::uint32_t result;       // 18
    std::uint32_t jobCount;     // 1C
};
static_assert(offsetof(Ownerecd310, lastJob) == 0x10, "Ownerecd310::lastJob offset");
static_assert(offsetof(Ownerecd310, jobCount) == 0x1C, "Ownerecd310::jobCount offset");
