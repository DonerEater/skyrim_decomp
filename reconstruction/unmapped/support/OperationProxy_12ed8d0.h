// Source exposure: mixed (the pinned image listing; CrashLogger names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// OperationProxy_12ed8d0, IsRunning, OperationRef12ed8d0, HasOperation, Slot00, Slot01, handle, unk08: GUESS(low) STANDIN; the merged OperationProxy12ed8d0.h declares the same class without the members that are read here
// OperationHandle1309010, StateLock1309010, Operation1309010: GUESS(low) STANDIN; declared in the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "OperationHandle1309010.h"

// A handle that can be asked whether its operation is still there.
class OperationRef12ed8d0 : public OperationHandle1309010<Operation1309010>
{
public:
    // Looks at the operation under the lock of the shared state. guess: because another thread may let go of it.
    bool HasOperation() const
    {
        if (!shared)
        {
            return false;
        }
        StateLock1309010 guard(shared);
        return operation != nullptr;
    }
};

// guess: stands for an operation that runs elsewhere.
class OperationProxy_12ed8d0
{
public:
    virtual void  Slot00();  // 00
    virtual float Slot01();  // 01; the merged AsyncOperationProxy declares it with a float result

    // guess: true while the operation has not finished.
    bool IsRunning() const;  // compared: 0x12ed8d0

    std::uint64_t       unk08;   // 08
    OperationRef12ed8d0 handle;  // 10
};
static_assert(offsetof(OperationProxy_12ed8d0, handle) == 0x10, "OperationProxy_12ed8d0::handle offset");
