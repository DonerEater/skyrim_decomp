// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14347f0, Function13821f0, Function1382250, Function1433430, Function14250e0, Function1305a60, Function13091c0, Lock_14347f0, LockGuard_14347f0, Listener_14347f0, ListenerSource_14347f0, Steps_14347f0, StepOwner_14347f0, StepRecord_14347f0, ReplyData_14347f0, Reply_14347f0, Flow_14347f0, RecordStep, kStep_14347f0, state, lock, listener, status, steps, data, result, record, progress, progressStep, source, owner, a_flow, a_reply, a_lock, a_step, a_result, a_record, a_data: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

// A lock the size of one pointer.
struct Lock_14347f0
{
    void* state;  // 00
};

void Function13821f0(Lock_14347f0* a_lock);  // external: 0x13821f0; takes the lock
void Function1382250(Lock_14347f0* a_lock);  // external: 0x1382250; gives it back

// Holds a lock while it exists.
class LockGuard_14347f0
{
public:
    explicit LockGuard_14347f0(Lock_14347f0* a_lock) :
        lock(a_lock)
    {
        if (lock) {
            Function13821f0(lock);
        }
    }

    ~LockGuard_14347f0()
    {
        if (lock) {
            Function1382250(lock);
        }
    }

private:
    Lock_14347f0* lock;  // 00
};

// What a reply carries for its listener; only its address is used here.
struct ReplyData_14347f0
{
    std::uint8_t unk00[0x48];  // 00
};

struct Listener_14347f0
{
    void Function13091c0(const ReplyData_14347f0& a_data);  // external: 0x13091c0
};

// Hands out the listener it holds.
struct ListenerSource_14347f0
{
    std::shared_ptr<Listener_14347f0> Function1305a60() const;  // external: 0x1305a60

    std::uint64_t                     unk00[3];  // 00
    std::shared_ptr<Listener_14347f0> listener;  // 18
};

struct StepRecord_14347f0
{
    std::uint32_t status;  // 00
};

// Keeps the outcome of every step.
struct Steps_14347f0
{
    void Function14250e0(int a_step, std::uint64_t a_result, const StepRecord_14347f0* a_record);  // external: 0x14250e0
};

struct StepOwner_14347f0
{
    // Records the outcome of a step.
    void RecordStep(int a_step, std::uint64_t a_result, const StepRecord_14347f0* a_record)
    {
        steps.Function14250e0(a_step, a_result, a_record);
    }

    std::uint8_t  unk00[0x98];  // 00
    Steps_14347f0 steps;        // 98
};
static_assert(offsetof(StepOwner_14347f0, steps) == 0x98, "steps offset");

struct Reply_14347f0
{
    std::uint64_t      unk00;   // 00
    ReplyData_14347f0  data;    // 08
    std::uint64_t      result;  // 50
    StepRecord_14347f0 record;  // 58
};
static_assert(offsetof(Reply_14347f0, result) == 0x50, "result offset");
static_assert(offsetof(Reply_14347f0, record) == 0x58, "record offset");

struct Flow_14347f0
{
    std::uint8_t           unk000[0x148];  // 000
    float                  progress;       // 148
    float                  progressStep;   // 14C
    std::uint64_t          unk150;         // 150
    ListenerSource_14347f0 source;         // 158
    std::uint64_t          unk180[2];      // 180
    Lock_14347f0           lock;           // 190
    StepOwner_14347f0*     owner;          // 198
};
static_assert(offsetof(Flow_14347f0, progress) == 0x148, "progress offset");
static_assert(offsetof(Flow_14347f0, source) == 0x158, "source offset");
static_assert(offsetof(Flow_14347f0, lock) == 0x190, "lock offset");
static_assert(offsetof(Flow_14347f0, owner) == 0x198, "owner offset");

bool Function1433430(Flow_14347f0* a_flow);  // external: 0x1433430

void Function14347f0(Flow_14347f0* a_flow, const Reply_14347f0& a_reply);  // compared: 0x14347f0
