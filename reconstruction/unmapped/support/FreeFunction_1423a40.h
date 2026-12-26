// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bnet_1423a40, Function1423a40, MakeOp_14236a0, ConditionalCallAt12eded0, ReadStatic12fc5f0, AsyncOperationBase_1423a40, AsyncOperationProxy_1423a40, UniquePtr_1423a40, PrimaryBase_1423a40, Operation_1423a40, OperationList_1423a40, ClientBase00_1423a40, ClientBase08_1423a40, OnlineClient_1423a40, OnlineContext_1423a40, Service_1423a40, Arg_1423a40, Delete, Start, Slot00, AsyncSlot00, AsyncSlot01, AsyncSlot02, ClientSlot00, ServiceSlot00, object, release, unk08, unk10, unk18, unk20, unk0000, operations, client, a_service, a_arg, a_operation, a_object, a_release, a_other, a_child, proxy, op: GUESS(low) STANDIN
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>
#include <utility>

namespace bnet_1423a40
{
class AsyncOperationBase_1423a40
{
public:
    virtual void AsyncSlot00() = 0;       // 00
    virtual float AsyncSlot01() = 0;      // 01
    virtual std::uint64_t AsyncSlot02();  // 02
    virtual ~AsyncOperationBase_1423a40() = default;  // 03

    std::uint64_t unk08;  // 08
};
static_assert(sizeof(AsyncOperationBase_1423a40) == 0x10, "AsyncOperationBase_1423a40 size");

class AsyncOperationProxy_1423a40 : public AsyncOperationBase_1423a40
{
public:
    explicit AsyncOperationProxy_1423a40(AsyncOperationBase_1423a40* a_operation);  // external: 0x12ed4b0

    void AsyncSlot00() override;
    float AsyncSlot01() override;
    ~AsyncOperationProxy_1423a40() override;

    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};
static_assert(sizeof(AsyncOperationProxy_1423a40) == 0x28, "AsyncOperationProxy_1423a40 size");

template <class T>
class UniquePtr_1423a40
{
public:
    using Delete = void (*)(T*);

    UniquePtr_1423a40(T* a_object, Delete a_release) noexcept :
        object(a_object),
        release(a_release)
    {
    }

    UniquePtr_1423a40(UniquePtr_1423a40&& a_other) noexcept :
        object(a_other.object),
        release(a_other.release)
    {
        a_other.object = nullptr;
        a_other.release = nullptr;
    }

    template <class U>
    UniquePtr_1423a40(UniquePtr_1423a40<U>&& a_other) noexcept :
        object(a_other.object),
        release(reinterpret_cast<Delete>(a_other.release))
    {
        a_other.object = nullptr;
        a_other.release = nullptr;
    }

    ~UniquePtr_1423a40()
    {
        if (release != nullptr) {
            release(object);
        }
        object = nullptr;
    }

    T* Get() const noexcept
    {
        return object;
    }

    T*     object;   // 00
    Delete release;  // 08
};
static_assert(sizeof(UniquePtr_1423a40<void>) == 0x10, "UniquePtr_1423a40 size");
}  // namespace bnet_1423a40

struct PrimaryBase_1423a40
{
    virtual ~PrimaryBase_1423a40();
    std::uint8_t unk08[0x118];  // 08
};

class Operation_1423a40 : public PrimaryBase_1423a40, public bnet_1423a40::AsyncOperationBase_1423a40
{
};
static_assert(sizeof(Operation_1423a40) == 0x130, "Operation_1423a40 size");

class OperationList_1423a40
{
public:
    virtual void Slot00(bnet_1423a40::UniquePtr_1423a40<PrimaryBase_1423a40> a_child);  // 00
    virtual ~OperationList_1423a40();                                                    // 01

    // Registers an operation with the list and returns its proxy handle.
    template <class Operation>
    bnet_1423a40::AsyncOperationProxy_1423a40 Start(bnet_1423a40::UniquePtr_1423a40<Operation>&& a_operation)
    {
        bnet_1423a40::AsyncOperationProxy_1423a40 proxy(a_operation.Get());
        Slot00(std::move(a_operation));
        return proxy;
    }
};

class ClientBase00_1423a40
{
public:
    virtual void ClientSlot00();
};

class ClientBase08_1423a40
{
public:
    virtual void ServiceSlot00();
};

class OnlineClient_1423a40 : public ClientBase00_1423a40, public ClientBase08_1423a40
{
public:
    // Starts an operation on the client's operation list and returns its proxy.
    template <class Operation>
    bnet_1423a40::AsyncOperationProxy_1423a40 Start(bnet_1423a40::UniquePtr_1423a40<Operation>&& a_operation)
    {
        return operations.Start(std::move(a_operation));
    }

    OperationList_1423a40 operations;  // 10
};
static_assert(offsetof(OnlineClient_1423a40, operations) == 0x10, "OnlineClient_1423a40::operations offset");

struct OnlineContext_1423a40
{
    std::uint8_t         unk0000[0x1A70];  // 0000
    OnlineClient_1423a40* client;          // 1A70
};
static_assert(offsetof(OnlineContext_1423a40, client) == 0x1A70, "OnlineContext_1423a40::client offset");

struct Arg_1423a40;

struct Service_1423a40
{
    // Creates an async operation and starts it on the online client's operation list.
    bnet_1423a40::AsyncOperationProxy_1423a40 Function1423a40(const Arg_1423a40& a_arg);  // compared: 0x1423a40
};

Operation_1423a40*     MakeOp_14236a0(Service_1423a40* a_service, const Arg_1423a40& a_arg);  // external: 0x14236a0
void                   ConditionalCallAt12eded0(Operation_1423a40* a_object);                 // external: 0x12eded0
OnlineContext_1423a40* ReadStatic12fc5f0();                                                   // external: 0x12fc5f0
