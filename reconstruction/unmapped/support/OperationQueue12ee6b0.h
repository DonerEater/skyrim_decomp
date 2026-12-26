// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// OperationData12ee6b0, OperationQueue12ee6b0, Worker12ee6b0, Operation12ee6b0, Operation12ee740: GUESS(low) STANDIN
// Start, Run, a_operation, worker, result, unk00, unk0008: GUESS(low)
// AsyncOperation12ed4b0, AsyncOperationProxy12ed4b0: from AsyncOperationProxy12ed4b0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <utility>

#include "AsyncOperationProxy12ed4b0.h"

// What an operation has before its asynchronous part.
class OperationData12ee6b0
{
public:
    virtual ~OperationData12ee6b0();

    std::uint8_t unk0008[0x118];  // 008
};

// Two kinds of operations.
class Operation12ee6b0 : public OperationData12ee6b0, public AsyncOperation12ed4b0
{
};
class Operation12ee740 : public OperationData12ee6b0, public AsyncOperation12ed4b0
{
};

// Runs the operations that it is given.
template <class Operation>
class Worker12ee6b0
{
public:
    virtual void Run(std::shared_ptr<Operation> a_operation);  // 00

    // Runs the operation and returns a stand-in for it.
    AsyncOperationProxy12ed4b0 Start(std::shared_ptr<Operation>&& a_operation)
    {
        AsyncOperationProxy12ed4b0 result(a_operation.get());
        Run(std::move(a_operation));
        return result;
    }
};

// Hands operations to a worker.
template <class Operation>
class OperationQueue12ee6b0
{
public:
    AsyncOperationProxy12ed4b0 Start(std::shared_ptr<Operation>&& a_operation);

    std::uint64_t            unk00[2];  // 00
    Worker12ee6b0<Operation> worker;    // 10
};
