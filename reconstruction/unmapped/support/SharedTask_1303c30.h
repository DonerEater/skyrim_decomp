// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TaskArgA_1303c30, TaskArgB_1303c30, SharedTaskBase_1303c30, SharedTask_1303c30, g_taskCounter_33513f0: GUESS(low); derived object storing two shared pointers and incrementing a global counter on construction
#pragma once

#include <atomic>
#include <cstdint>
#include <memory>

struct TaskArgA_1303c30;
struct TaskArgB_1303c30;

extern std::atomic<std::int64_t> g_taskCounter_33513f0;  // data at 0x33513f0

class SharedTaskBase_1303c30
{
public:
    // Initializes the base object and increments the global instance counter.
    SharedTaskBase_1303c30()
    {
        ++g_taskCounter_33513f0;
    }

    // Virtual base destructor establishing the vtable layout.
    virtual ~SharedTaskBase_1303c30();
};

class SharedTask_1303c30 : public SharedTaskBase_1303c30
{
public:
    // Stores copies of both shared pointer arguments.
    SharedTask_1303c30(std::shared_ptr<TaskArgA_1303c30> first, std::shared_ptr<TaskArgB_1303c30> second);  // compared: 0x1303c30

    std::shared_ptr<TaskArgA_1303c30> firstArg;
    std::shared_ptr<TaskArgB_1303c30> secondArg;
};
