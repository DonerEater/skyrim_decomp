// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names, only in an included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing over the merged Object130a390.h; Start follows OperationList::Start and OnlineClient::Start in unmapped/support/FreeFunction_1321020.h (this project, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// bnet::AsyncOperationProxy: EXE_RTTI STANDIN; declared in Object130a390.h / AsyncOperationProxy_1290ca0.h
// ClientBase00_1319670, ClientBase08_1319670, OperationList1319670, OnlineClient1319670, Operation1319670: GUESS(low) STANDIN
// ClientSlot00, ServiceSlot00, Start, operations, handle, a_operation, proxy: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <utility>

#include "../../bsmain/AsyncOperationProxy_1290ca0.h"
#include "Object130a390.h"

namespace bnet
{
class AsyncOperationProxy : public impl::AsyncOperation
{
public:
    explicit AsyncOperationProxy(impl::AsyncOperation* a_operation);  // callee at 0x12ed4b0

    void AsyncSlot00() override;
    float AsyncSlot01() override;
    ~AsyncOperationProxy() override;  // callee at 0x1281f80

    AsyncOperationHandle handle;  // 10
};
static_assert(sizeof(AsyncOperationProxy) == 0x28, "AsyncOperationProxy size");
}  // namespace bnet

class ClientBase00_1319670
{
public:
    virtual void ClientSlot00();
};

class ClientBase08_1319670
{
public:
    virtual void ServiceSlot00();
};

class Operation1319670 : public BufferedComposite130a390, public Node130a390
{
public:
    ~Operation1319670() override;
    void AsyncSlot00() override;
    float AsyncSlot01() override;
};

class OperationList1319670 : public SecondaryBase130a390
{
public:
    // Creates a proxy for a_operation and registers it on this operation list.
    template <class Operation>
    bnet::AsyncOperationProxy Start(bnet::UniquePtr<Operation>&& a_operation)
    {
        bnet::AsyncOperationProxy proxy(a_operation.Get());
        Slot00(std::move(a_operation));
        return proxy;
    }
};

class OnlineClient1319670 : public ClientBase00_1319670, public ClientBase08_1319670
{
public:
    bnet::AsyncOperationProxy Start(bnet::UniquePtr<Operation1319670>&& a_operation);  // compared: 0x1319670

    OperationList1319670 operations;  // 10
};
static_assert(offsetof(OnlineClient1319670, operations) == 0x10, "OnlineClient1319670::operations offset");
