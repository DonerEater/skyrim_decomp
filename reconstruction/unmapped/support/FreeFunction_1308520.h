// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1308520, Tag_1308520, Mutex_1308520, OwnerNode_1308520, MutexGuard_1308520, Link_1308520, ConnNode_1308520, ScopedConn_1308520, Obj_1308520, Ctrl_1308520, SharedPtr_1308520, Signal_1308520, Singleton_1308520, MakeShared_1308520, GetSingleton_1308520: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct Tag_1308520
{
    std::uint32_t value;  // 00
};

struct Mutex_1308520
{
    void Lock();
    void Unlock();

    std::uint64_t unk00;  // 00
};

struct OwnerNode_1308520
{
    std::uint8_t unk00[0x10];  // 00
    Mutex_1308520 mutex10;     // 10
};
static_assert(offsetof(OwnerNode_1308520, mutex10) == 0x10, "OwnerNode_1308520::mutex10 offset");

struct MutexGuard_1308520
{
    inline explicit MutexGuard_1308520(OwnerNode_1308520* a_owner)
        : owner(a_owner)
    {
        if (owner != nullptr)
        {
            owner->mutex10.Lock();
        }
    }

    inline ~MutexGuard_1308520()
    {
        if (owner != nullptr)
        {
            owner->mutex10.Unlock();
        }
    }

    OwnerNode_1308520* owner;  // 00
};

struct ConnNode_1308520;

struct Link_1308520
{
    std::uint64_t unk00;     // 00
    ConnNode_1308520* next;  // 08
};
static_assert(offsetof(Link_1308520, next) == 0x08, "Link_1308520::next offset");

struct ScopedConn_1308520;

struct ConnNode_1308520
{
    void Disconnect();

    // noexcept: target exception data has a terminate state covering these calls.
    inline void operator=(ScopedConn_1308520&& a_rhs) noexcept;

    Link_1308520* prev;        // 00
    OwnerNode_1308520* owner;  // 08
    void* next;                // 10
};
static_assert(sizeof(ConnNode_1308520) == 0x18, "ConnNode_1308520 size");

struct ScopedConn_1308520
{
    inline ~ScopedConn_1308520()
    {
        node.Disconnect();
    }

    std::uint64_t unk00;   // 00
    ConnNode_1308520 node; // 08
};
static_assert(offsetof(ScopedConn_1308520, node) == 0x08, "ScopedConn_1308520::node offset");
static_assert(sizeof(ScopedConn_1308520) == 0x20, "ScopedConn_1308520 size");

// noexcept: target exception data has a terminate state covering these calls.
inline void ConnNode_1308520::operator=(ScopedConn_1308520&& a_rhs) noexcept
{
    Disconnect();
    MutexGuard_1308520 guard(a_rhs.node.owner);
    owner = a_rhs.node.owner;
    prev = a_rhs.node.prev;
    next = a_rhs.node.next;
    if (prev != nullptr)
    {
        prev->next = this;
    }
    a_rhs.node.next = nullptr;
    a_rhs.node.prev = nullptr;
    a_rhs.node.owner = nullptr;
}

struct Obj_1308520
{
    std::uint8_t unk00[0x48];  // 00
    ConnNode_1308520 conn48;   // 48
};
static_assert(offsetof(Obj_1308520, conn48) == 0x48, "Obj_1308520::conn48 offset");

struct Ctrl_1308520
{
    std::uint64_t unk00;  // 00
    long uses;            // 08
};
static_assert(offsetof(Ctrl_1308520, uses) == 0x08, "Ctrl_1308520::uses offset");

struct SharedPtr_1308520
{
    inline SharedPtr_1308520(const SharedPtr_1308520& a_rhs)
        : ptr(nullptr)
        , ctrl(nullptr)
    {
        if (a_rhs.ctrl != nullptr)
        {
            // Atomically increment the shared control-block use count.
            _InterlockedIncrement(&a_rhs.ctrl->uses);
        }
        ptr = a_rhs.ptr;
        ctrl = a_rhs.ctrl;
    }

    ~SharedPtr_1308520();

    Obj_1308520* ptr;    // 00
    Ctrl_1308520* ctrl;  // 08
};
static_assert(sizeof(SharedPtr_1308520) == 0x10, "SharedPtr_1308520 size");

struct Signal_1308520
{
    ScopedConn_1308520 Connect(SharedPtr_1308520 a_obj);
};

struct Singleton_1308520
{
    std::uint8_t unk00[0x1A70];  // 0000
    Signal_1308520* signal1A70;  // 1A70
};
static_assert(offsetof(Singleton_1308520, signal1A70) == 0x1A70, "Singleton_1308520::signal1A70 offset");

SharedPtr_1308520 MakeShared_1308520(const Tag_1308520& a_tag);
Singleton_1308520* GetSingleton_1308520();

SharedPtr_1308520 Function1308520();  // compared: 0x1308520
