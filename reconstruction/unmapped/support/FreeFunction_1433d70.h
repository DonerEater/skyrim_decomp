// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1433d70, AcquireLock_13821f0, ReleaseLock_1382250, LockGuard_1433d70, Payload_1433d70, Listener_1433d70, ListenerSource_1433d70, StepRecord_1433d70, Steps_1433d70, Reply_1433d70, Flow_1433d70: GUESS(low) STANDIN
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

void AcquireLock_13821f0(void** a_lock);  // callee at 0x13821f0
void ReleaseLock_1382250(void** a_lock);  // callee at 0x1382250

class LockGuard_1433d70
{
public:
    // Acquires the lock pointer if non-null.
    explicit LockGuard_1433d70(void** a_lock) :
        lock(a_lock)
    {
        if (lock != nullptr) {
            AcquireLock_13821f0(lock);
        }
    }

    // Releases the held lock pointer if non-null.
    ~LockGuard_1433d70()
    {
        if (lock != nullptr) {
            ReleaseLock_1382250(lock);
        }
    }

private:
    void** lock;  // 00
};

struct Payload_1433d70
{
    void* data;               // 00
    void (*cleanup)(void*);   // 08
};
static_assert(sizeof(Payload_1433d70) == 0x10, "Payload_1433d70 size");

struct Listener_1433d70
{
    void OnData_1309140(const Payload_1433d70& a_payload);  // callee at 0x1309140
};

struct ListenerSource_1433d70
{
    std::shared_ptr<Listener_1433d70> GetShared_1305a30() const;  // callee at 0x1305a30

    std::uint64_t                     unk00;     // 00
    std::uint64_t                     unk08;     // 08
    std::uint64_t                     unk10;     // 10
    std::shared_ptr<Listener_1433d70> listener;  // 18
};

struct StepRecord_1433d70
{
    std::uint32_t status;          // 000
    std::uint32_t flags;           // 004
    char          detail[0x200];   // 008
    std::uint64_t detailMeta[2];   // 208
    char          message[0x200];  // 218
    std::uint64_t messageMeta[2];  // 418
};
static_assert(sizeof(StepRecord_1433d70) == 0x428, "StepRecord_1433d70 size");

struct Steps_1433d70
{
    void SetRecord_14250e0(int a_step, std::uint64_t a_result, const StepRecord_1433d70& a_record);  // callee at 0x14250e0
};

struct Reply_1433d70
{
    std::uint64_t      unk00;    // 00
    Payload_1433d70    payload;  // 08
    std::uint64_t      result;   // 18
    StepRecord_1433d70 record;   // 20
};
static_assert(offsetof(Reply_1433d70, payload) == 0x08, "Reply_1433d70 payload offset");
static_assert(offsetof(Reply_1433d70, result) == 0x18, "Reply_1433d70 result offset");
static_assert(offsetof(Reply_1433d70, record) == 0x20, "Reply_1433d70 record offset");

struct Flow_1433d70
{
    std::uint8_t           unk000[0x148];  // 000
    float                  progress;       // 148
    float                  progressStep;   // 14C
    void*                  lock;           // 150
    ListenerSource_1433d70 source;         // 158
    std::uint64_t          unk180;         // 180
    Steps_1433d70*         steps;          // 188
};
static_assert(offsetof(Flow_1433d70, progress) == 0x148, "Flow_1433d70 progress offset");
static_assert(offsetof(Flow_1433d70, lock) == 0x150, "Flow_1433d70 lock offset");
static_assert(offsetof(Flow_1433d70, source) == 0x158, "Flow_1433d70 source offset");
static_assert(offsetof(Flow_1433d70, steps) == 0x188, "Flow_1433d70 steps offset");

void Function1433d70(Flow_1433d70* a_flow, const Reply_1433d70& a_reply);  // compared: 0x1433d70
