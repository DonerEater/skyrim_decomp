// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// RefObject147fc90, JobBase147fc90, JobPeer147fc90, Buffers147fc90, Handle147fc90, Block147fc90, Unk_00, target, lock, count, room, items, first, last, limit, length, unk08, unk10, unk18, unk20, unk0040, unk00E0, unk01A0, unk01B0, unk01F0, unk1228, unk1250, unk1258, unk1268, buffers, peer, handles, input, request, callback, Job147fc90, DeleteJob147e300, a_job, Job147fc90Pointer, a_delete, job, deleter, a_other, Request147fc90, Callback147fc90, a_request, a_callback, JobQueue147fc90, Post, JobHandle147fc90, Function147fc90, a_queue: GUESS(low) STANDIN; original names are unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "Allocator3356368.h"

class Job147fc90;

void DeleteJob147e300(Job147fc90* a_job);  // at 0x147e300

// A job with the function that deletes it.
struct Job147fc90Pointer
{
    Job147fc90Pointer(Job147fc90* a_job, void (*a_delete)(Job147fc90*)) :
        job(a_job),
        deleter(a_delete)
    {
    }

    Job147fc90Pointer(Job147fc90Pointer&& a_other) :
        job(a_other.job),
        deleter(a_other.deleter)
    {
        a_other.job = nullptr;
        a_other.deleter = nullptr;
    }

    ~Job147fc90Pointer()
    {
        if (deleter) {
            deleter(job);
        }
    }

    Job147fc90* job;              // 00
    void (*deleter)(Job147fc90*);  // 08
};

struct Request147fc90;
struct Callback147fc90;

// The two bases of a job.
class JobBase147fc90
{
public:
    virtual void Unk_00();  // 00

    std::uint64_t unk08;  // 08
    std::uint16_t unk10;  // 10
};
static_assert(sizeof(JobBase147fc90) == 0x18, "JobBase147fc90 size");

class RefObject147fc90
{
public:
    virtual void Unk_00();  // 00

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};
static_assert(sizeof(RefObject147fc90) == 0x28, "RefObject147fc90 size");

// Two objects of any kind, kept in place.
class Buffers147fc90
{
public:
    virtual void Unk_00();  // 00

    std::uint32_t count;       // 08
    std::uint64_t room[2][8];  // 10
};
static_assert(sizeof(Buffers147fc90) == 0x90, "Buffers147fc90 size");

// The side of a job that others can refer to.
class JobPeer147fc90
{
public:
    virtual void Unk_00();  // 00

    std::uint64_t unk08;   // 08
    void*         target;  // 10
    void*         lock;    // 18, shared with everyone who refers to the job
    std::uint64_t unk20;   // 20
};
static_assert(sizeof(JobPeer147fc90) == 0x28, "JobPeer147fc90 size");

// A handle of the security library with the functions it came from; both numbers are -1 without a handle.
struct Handle147fc90
{
    std::int64_t items[2];  // 00
    void*        unk10;     // 10
};

// Bytes with room for 0x1000 in the object; more of them live in a block.
struct Block147fc90
{
    std::uint8_t* first;         // 0000
    std::uint8_t* last;          // 0008
    std::uint8_t* limit;         // 0010
    std::size_t   length;        // 0018
    std::uint8_t  room[0x1000];  // 0020
};

class Job147fc90 : public JobBase147fc90, public RefObject147fc90
{
public:
    Job147fc90(Request147fc90* a_request, Callback147fc90* a_callback);  // callee at 0x14812c0

    std::uint64_t   unk0040[0x14];  // 0040
    void*           unk00E0;        // 00E0, a lock
    Buffers147fc90  buffers;        // 00E8
    JobPeer147fc90  peer;           // 0178
    void*           unk01A0[2];     // 01A0
    void*           unk01B0[2];     // 01B0
    Handle147fc90   handles[2];     // 01C0
    std::uint64_t   unk01F0[3];     // 01F0
    Block147fc90    input;          // 0208
    std::uint64_t   unk1228[2];     // 1228
    void*           request;        // 1238, what the request begins with
    void*           callback[2];    // 1240, filled by the callback given
    bool            unk1250;        // 1250
    std::uint64_t   unk1258[2];     // 1258
    std::uint16_t   unk1268;        // 1268
};
static_assert(offsetof(Job147fc90, buffers) == 0xE8, "Job147fc90::buffers offset");
static_assert(offsetof(Job147fc90, peer) == 0x178, "Job147fc90::peer offset");
static_assert(offsetof(Job147fc90, handles) == 0x1C0, "Job147fc90::handles offset");
static_assert(offsetof(Job147fc90, input) == 0x208, "Job147fc90::input offset");
static_assert(offsetof(Job147fc90, request) == 0x1238, "Job147fc90::request offset");
static_assert(sizeof(Job147fc90) == 0x1270, "Job147fc90 size");

// Gets the jobs of the service and runs them.
class JobQueue147fc90
{
public:
    virtual void Post(Job147fc90Pointer a_job);  // 00
};

// Refers to a job that a queue owns.
struct JobHandle147fc90
{
    Job147fc90* job;  // 00
};

JobHandle147fc90* Function147fc90(JobQueue147fc90* a_queue, Request147fc90* a_request, Callback147fc90* a_callback);  // compared: 0x147fc90
