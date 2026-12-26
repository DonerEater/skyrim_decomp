// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function13a5df0, AcquireLock_13821f0, ReleaseLock_1382250, LockGuard_13a5df0, Payload_13a5df0, Listener_13a5df0, ListenerSource_13a5df0, StepRecord_13a5df0, Steps_13a5df0, Reply_13a5df0, Flow_13a5df0, kStep_13a5df0, lock, data, cleanup, unk00, unk08, unk10, listener, status, flags, detail, detailMeta, message, messageMeta, unk000, progress, progressStep, source, unk180, steps, payload, result, record, flow, a_lock, a_payload, a_step, a_result, a_record, a_flowPtr, a_reply, guard: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

void AcquireLock_13821f0(void** a_lock);  // external: 0x13821f0
void ReleaseLock_1382250(void** a_lock);  // external: 0x1382250

class LockGuard_13a5df0
{
public:
    explicit LockGuard_13a5df0(void** a_lock) :
        lock(a_lock)
    {
        if (lock != nullptr) {
            AcquireLock_13821f0(lock);
        }
    }

    ~LockGuard_13a5df0()
    {
        if (lock != nullptr) {
            ReleaseLock_1382250(lock);
        }
    }

private:
    void** lock;  // 00
};

struct Payload_13a5df0
{
    ~Payload_13a5df0()
    {
        if (cleanup != nullptr) {
            cleanup(data);
        }
        data = nullptr;
    }

    void* data;               // 00
    void (*cleanup)(void*);   // 08
};
static_assert(sizeof(Payload_13a5df0) == 0x10, "Payload_13a5df0 size");

struct Listener_13a5df0
{
    void OnData_1309140(const Payload_13a5df0& a_payload);  // external: 0x1309140
};

struct ListenerSource_13a5df0
{
    std::shared_ptr<Listener_13a5df0> GetShared_1305a30() const;  // external: 0x1305a30

    std::uint64_t                     unk00;     // 00
    std::uint64_t                     unk08;     // 08
    std::uint64_t                     unk10;     // 10
    std::shared_ptr<Listener_13a5df0> listener;  // 18
};

struct StepRecord_13a5df0
{
    std::uint32_t status;          // 000
    std::uint32_t flags;           // 004
    char          detail[0x200];   // 008
    std::uint64_t detailMeta[2];   // 208
    char          message[0x200];  // 218
    std::uint64_t messageMeta[2];  // 418
};
static_assert(sizeof(StepRecord_13a5df0) == 0x428, "StepRecord_13a5df0 size");

struct Steps_13a5df0
{
    void SetRecord_14250e0(int a_step, std::uint64_t a_result, const StepRecord_13a5df0& a_record);  // external: 0x14250e0
};

struct Reply_13a5df0
{
    std::uint64_t      unk00;    // 00
    Payload_13a5df0    payload;  // 08
    std::uint64_t      result;   // 18
    StepRecord_13a5df0 record;   // 20
};
static_assert(offsetof(Reply_13a5df0, payload) == 0x08, "Reply_13a5df0::payload offset");
static_assert(offsetof(Reply_13a5df0, result) == 0x18, "Reply_13a5df0::result offset");
static_assert(offsetof(Reply_13a5df0, record) == 0x20, "Reply_13a5df0::record offset");

struct Flow_13a5df0
{
    std::uint8_t           unk000[0x148];  // 000
    float                  progress;       // 148
    float                  progressStep;   // 14C
    void*                  lock;           // 150
    ListenerSource_13a5df0 source;         // 158
    std::uint64_t          unk180;         // 180
    Steps_13a5df0*         steps;          // 188
};
static_assert(offsetof(Flow_13a5df0, progress) == 0x148, "Flow_13a5df0::progress offset");
static_assert(offsetof(Flow_13a5df0, lock) == 0x150, "Flow_13a5df0::lock offset");
static_assert(offsetof(Flow_13a5df0, source) == 0x158, "Flow_13a5df0::source offset");
static_assert(offsetof(Flow_13a5df0, steps) == 0x188, "Flow_13a5df0::steps offset");

void Function13a5df0(Flow_13a5df0** a_flowPtr, Reply_13a5df0 a_reply);  // compared: 0x13a5df0
