// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; uses Allocator3356368 from Allocator3356368.h.
// SPDX-License-Identifier: CC0-1.0
// Allocator3356368, g_allocator3356368: from Allocator3356368.h, labelled there
// AcquireMemory_1446840, CriticalSection_1446840, Mutex_1446840, RefCountBase_1446840, RefMutex_1446840, AsyncOpBase_1446840, NodeBase_1446840, PrimaryBase_1446840, StreamTarget_1446840, UniqueStream_1446840, MidBase_1446840, RingBuffer_1446840, Derived_1446840: GUESS(low)
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>
#include <new>

#include "Allocator3356368.h"

void* AcquireMemory_1446840(std::size_t a_size);

// Allocates a block of memory through the global Bethesda.net allocator hook.
inline void* AcquireMemory_1446840(std::size_t a_size)
{
    return g_allocator3356368.acquire(a_size);
}

struct CriticalSection_1446840
{
    void*          debugInfo00;       // 00
    std::int32_t   lockCount08;       // 08
    std::int32_t   recursionCount0C;  // 0C
    void*          owningThread10;    // 10
    void*          lockSemaphore18;   // 18
    std::uintptr_t spinCount20;       // 20
};
static_assert(sizeof(CriticalSection_1446840) == 0x28, "CriticalSection_1446840 size");

struct Mutex_1446840
{
    Mutex_1446840();  // callee: 0x12ed460

    CriticalSection_1446840 section00;  // 00
};
static_assert(sizeof(Mutex_1446840) == 0x28, "Mutex_1446840 size");

class RefCountBase_1446840
{
public:
    // Initializes the reference count to one.
    inline RefCountBase_1446840() :
        refCount08(1u)
    {
    }

    ~RefCountBase_1446840();  // callee: 0x130a350
    virtual void Slot00();    // 00

    std::uint32_t refCount08;  // 08
};
static_assert(offsetof(RefCountBase_1446840, refCount08) == 0x8, "RefCountBase_1446840::refCount08 offset");

class RefMutex_1446840 : public RefCountBase_1446840
{
public:
    // Initializes the reference-counted mutex object.
    inline RefMutex_1446840() :
        RefCountBase_1446840(),
        mutex10()
    {
    }

    void Slot00() override;  // 00

    Mutex_1446840 mutex10;  // 10
};
static_assert(offsetof(RefMutex_1446840, mutex10) == 0x10, "RefMutex_1446840::mutex10 offset");
static_assert(sizeof(RefMutex_1446840) == 0x38, "RefMutex_1446840 size");

class AsyncOpBase_1446840
{
public:
    AsyncOpBase_1446840();       // callee: 0x13744b0
    virtual void AsyncSlot00();  // 00

    std::uint64_t opId08;  // 08
};
static_assert(sizeof(AsyncOpBase_1446840) == 0x10, "AsyncOpBase_1446840 size");

class NodeBase_1446840 : public AsyncOpBase_1446840
{
public:
    // Initializes the async operation node and allocates its shared reference-counted mutex.
    inline NodeBase_1446840() :
        AsyncOpBase_1446840(),
        inner10(nullptr),
        refMutex18(::new (AcquireMemory_1446840(sizeof(RefMutex_1446840))) RefMutex_1446840()),
        unk20(nullptr)
    {
    }

    ~NodeBase_1446840();           // callee: 0x130a2b0
    void AsyncSlot00() override;   // 00

    void*             inner10;     // 10
    RefMutex_1446840* refMutex18;  // 18
    void*             unk20;       // 20
};
static_assert(sizeof(NodeBase_1446840) == 0x28, "NodeBase_1446840 size");

class PrimaryBase_1446840
{
public:
    // Initializes the primary operation base with cleared state and flags.
    inline PrimaryBase_1446840() :
        unk08(0),
        flag10(false),
        flag11(false)
    {
    }

    virtual ~PrimaryBase_1446840();  // 00, callee: 0x1382630

    std::atomic<std::uint64_t> unk08;   // 08
    std::atomic<bool>          flag10;  // 10
    std::atomic<bool>          flag11;  // 11
};
static_assert(offsetof(PrimaryBase_1446840, flag10) == 0x10, "PrimaryBase_1446840::flag10 offset");
static_assert(sizeof(PrimaryBase_1446840) == 0x18, "PrimaryBase_1446840 size");

struct StreamTarget_1446840
{
    virtual ~StreamTarget_1446840();                    // 00
    virtual void Slot01();                              // 08
    virtual void Slot02();                              // 10
    virtual void Slot03();                              // 18
    virtual void Slot04();                              // 20
    virtual void Slot05();                              // 28
    virtual void Slot06();                              // 30
    virtual void Slot07();                              // 38
    virtual void SetOpId_40(std::uint64_t a_opId);      // 40
};

struct UniqueStream_1446840
{
    using Deleter = void (*)(void*);

    // Moves ownership of the stream pointer and deleter from another handle.
    inline UniqueStream_1446840(UniqueStream_1446840&& a_other) :
        ptr00(a_other.ptr00),
        deleter08(a_other.deleter08)
    {
        a_other.ptr00 = nullptr;
        a_other.deleter08 = nullptr;
    }

    ~UniqueStream_1446840();  // callee: 0x12dca80

    StreamTarget_1446840* ptr00;      // 00
    Deleter               deleter08;  // 08
};
static_assert(sizeof(UniqueStream_1446840) == 0x10, "UniqueStream_1446840 size");

class MidBase_1446840 : public PrimaryBase_1446840, public NodeBase_1446840
{
public:
    // Initializes the intermediate stream operation base and binds the operation ID to the stream target.
    inline MidBase_1446840(UniqueStream_1446840&& a_stream, const std::uint64_t& a_param) :
        PrimaryBase_1446840(),
        NodeBase_1446840(),
        stream40(static_cast<UniqueStream_1446840&&>(a_stream)),
        param50(a_param),
        flag5C(false),
        field60(0u)
    {
        stream40.ptr00->SetOpId_40(opId08);
    }

    void AsyncSlot00() override;  // secondary vtable override

    UniqueStream_1446840 stream40;  // 40
    std::uint64_t        param50;   // 50
    std::uint32_t        unk58;     // 58
    bool                 flag5C;    // 5C
    std::uint32_t        field60;   // 60
};
static_assert(offsetof(MidBase_1446840, stream40) == 0x40, "MidBase_1446840::stream40 offset");
static_assert(offsetof(MidBase_1446840, param50) == 0x50, "MidBase_1446840::param50 offset");
static_assert(offsetof(MidBase_1446840, flag5C) == 0x5C, "MidBase_1446840::flag5C offset");
static_assert(offsetof(MidBase_1446840, field60) == 0x60, "MidBase_1446840::field60 offset");
static_assert(sizeof(MidBase_1446840) == 0x68, "MidBase_1446840 size");

template <std::size_t Capacity>
struct RingBuffer_1446840
{
    // Initializes all four buffer header pointers/counts to zero.
    inline RingBuffer_1446840() :
        head00(0),
        tail08(0),
        size10(0),
        limit18(0)
    {
    }

    std::uint64_t head00;               // 00
    std::uint64_t tail08;               // 08
    std::uint64_t size10;               // 10
    std::uint64_t limit18;              // 18
    char          storage20[Capacity];  // 20
};

class Derived_1446840 : public MidBase_1446840
{
public:
    Derived_1446840(UniqueStream_1446840&& a_stream, const std::uint64_t& a_param);  // compared: 0x1446840

    void AsyncSlot00() override;  // secondary vtable override

    std::uint64_t             field68;    // 0068
    bool                      flag70;     // 0070
    bool                      flag71;     // 0071
    bool                      flag72;     // 0072
    std::uint32_t             field74;    // 0074
    RingBuffer_1446840<0xFA0> buf78;      // 0078
    RingBuffer_1446840<0x1FA0> buf1038;   // 1038
    std::uint64_t             field2FF8;  // 2FF8
    std::int32_t              field3000;  // 3000
};
static_assert(offsetof(Derived_1446840, field68) == 0x68, "Derived_1446840::field68 offset");
static_assert(offsetof(Derived_1446840, buf78) == 0x78, "Derived_1446840::buf78 offset");
static_assert(offsetof(Derived_1446840, buf1038) == 0x1038, "Derived_1446840::buf1038 offset");
static_assert(offsetof(Derived_1446840, field2FF8) == 0x2FF8, "Derived_1446840::field2FF8 offset");
static_assert(offsetof(Derived_1446840, field3000) == 0x3000, "Derived_1446840::field3000 offset");
