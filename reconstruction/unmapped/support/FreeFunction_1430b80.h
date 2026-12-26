// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1430b80, AcquireLock_13821f0, ReleaseLock_1382250, LockGuard_1430b80, Payload_1430b80, Listener_1430b80, ListenerSource_1430b80, StepRecord_1430b80, Steps_1430b80, Reply_1430b80, Flow_1430b80, kStep_1430b80, lock, data, cleanup, unk00, unk08, unk10, listener, status, flags, detail, detailMeta, message, messageMeta, unk000, progress, progressStep, source, unk180, steps, payload, result, record, flow, a_lock, a_payload, a_step, a_result, a_record, a_flowPtr, a_reply, guard: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

void AcquireLock_13821f0(void** a_lock);  // external: 0x13821f0
void ReleaseLock_1382250(void** a_lock);  // external: 0x1382250

class LockGuard_1430b80
{
public:
    explicit LockGuard_1430b80(void** a_lock) :
        lock(a_lock)
    {
        if (lock != nullptr) {
            AcquireLock_13821f0(lock);
        }
    }

    ~LockGuard_1430b80()
    {
        if (lock != nullptr) {
            ReleaseLock_1382250(lock);
        }
    }

private:
    void** lock;  // 00
};

struct Payload_1430b80
{
    ~Payload_1430b80()
    {
        if (cleanup != nullptr) {
            cleanup(data);
        }
        data = nullptr;
    }

    void* data;               // 00
    void (*cleanup)(void*);   // 08
};
static_assert(sizeof(Payload_1430b80) == 0x10, "Payload_1430b80 size");

struct Listener_1430b80
{
    void OnData_1309140(const Payload_1430b80& a_payload);  // external: 0x1309140
};

struct ListenerSource_1430b80
{
    std::shared_ptr<Listener_1430b80> GetShared_1305a30() const;  // external: 0x1305a30

    std::uint64_t                     unk00;     // 00
    std::uint64_t                     unk08;     // 08
    std::uint64_t                     unk10;     // 10
    std::shared_ptr<Listener_1430b80> listener;  // 18
};

struct StepRecord_1430b80
{
    std::uint32_t status;          // 000
    std::uint32_t flags;           // 004
    char          detail[0x200];   // 008
    std::uint64_t detailMeta[2];   // 208
    char          message[0x200];  // 218
    std::uint64_t messageMeta[2];  // 418
};
static_assert(sizeof(StepRecord_1430b80) == 0x428, "StepRecord_1430b80 size");

struct Steps_1430b80
{
    void SetRecord_14250e0(int a_step, std::uint64_t a_result, const StepRecord_1430b80& a_record);  // external: 0x14250e0
};

struct Reply_1430b80
{
    std::uint64_t      unk00;    // 00
    Payload_1430b80    payload;  // 08
    std::uint64_t      result;   // 18
    StepRecord_1430b80 record;   // 20
};
static_assert(offsetof(Reply_1430b80, payload) == 0x08, "Reply_1430b80::payload offset");
static_assert(offsetof(Reply_1430b80, result) == 0x18, "Reply_1430b80::result offset");
static_assert(offsetof(Reply_1430b80, record) == 0x20, "Reply_1430b80::record offset");

struct Flow_1430b80
{
    std::uint8_t           unk000[0x148];  // 000
    float                  progress;       // 148
    float                  progressStep;   // 14C
    void*                  lock;           // 150
    ListenerSource_1430b80 source;         // 158
    std::uint64_t          unk180;         // 180
    Steps_1430b80*         steps;          // 188
};
static_assert(offsetof(Flow_1430b80, progress) == 0x148, "Flow_1430b80::progress offset");
static_assert(offsetof(Flow_1430b80, lock) == 0x150, "Flow_1430b80::lock offset");
static_assert(offsetof(Flow_1430b80, source) == 0x158, "Flow_1430b80::source offset");
static_assert(offsetof(Flow_1430b80, steps) == 0x188, "Flow_1430b80::steps offset");

void Function1430b80(Flow_1430b80** a_flowPtr, Reply_1430b80 a_reply);  // compared: 0x1430b80
