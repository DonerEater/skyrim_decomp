// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ProxyJob_1484440, JobProxy1484440, IsRunning12ed8d0, Update, callback, isFinished, proxy, queues, result, state, unk0000, unk0010, unk0012, unk0040: GUESS(low)
// bnet::UniquePtr, bnet::BaseCallback, bnet::AsyncOperationProxy, CallbackQueues: from the included headers, labelled there
#pragma once

#include "FreeFunction_12e1aa0.h"

#include <atomic>

// The operation that a job waits for.
class JobProxy1484440 : public bnet::AsyncOperationProxy
{
public:
    // guess: true while the operation has not finished.
    bool IsRunning12ed8d0() const;  // callee at 0x12ed8d0
};

// A job that waits for an operation and then hands over its callback.
class ProxyJob_1484440
{
public:
    // Hands the callback over when the operation has ended.
    void Update();  // compared: 0x1484440

    std::uint64_t                       unk0000;          // 0000
    std::atomic<std::uint64_t>          state;            // 0008
    std::uint8_t                        unk0010;          // 0010
    std::atomic<bool>                   isFinished;       // 0011
    std::uint8_t                        unk0012[0x26];    // 0012
    std::uint64_t                       result;           // 0038
    std::uint8_t                        unk0040[0x1050];  // 0040
    CallbackQueues                      queues;           // 1090
    bnet::UniquePtr<bnet::BaseCallback> callback;         // 1098
    JobProxy1484440                     proxy;            // 10A8
};
static_assert(offsetof(ProxyJob_1484440, proxy) == 0x10A8, "ProxyJob_1484440::proxy offset");
