// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Socket_1481210, TaskOwner_1481210, TextCallback_1481210, Inner_1481210, InnerHolder_1481210, Allocator_1481210, UniquePtr_1481210, g_allocator_1481210, Construct_14812c0, ConditionalCallAt147e300, Release_147e400, MakeUnique_1481210, Delete, Unk_00, acquire, release, object, ptr, mem, a_tasks, a_queue, a_callback, a_mem, a_object, a_release, a_other, a_args, holder, task, inner: GUESS(low) STANDIN
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>
#include <utility>

struct Allocator_1481210
{
    void* (*acquire)(std::size_t);  // 00
    void (*release)(void*);         // 08
};

extern Allocator_1481210 g_allocator_1481210;

struct Inner_1481210;
struct TextCallback_1481210;

struct InnerHolder_1481210
{
    Inner_1481210* ptr;  // 00
};
static_assert(sizeof(InnerHolder_1481210) == 0x08, "InnerHolder_1481210 size");

template <class T>
class UniquePtr_1481210
{
public:
    using Delete = void (*)(T*);

    UniquePtr_1481210(T* a_object, Delete a_release) noexcept :
        object(a_object),
        release(a_release)
    {
    }

    UniquePtr_1481210(UniquePtr_1481210&& a_other) noexcept :
        object(a_other.object),
        release(a_other.release)
    {
        a_other.object = nullptr;
        a_other.release = nullptr;
    }

    ~UniquePtr_1481210()
    {
        if (release != nullptr) {
            release(object);
        }
        object = nullptr;
    }

    T*     object;   // 00
    Delete release;  // 08
};
static_assert(sizeof(UniquePtr_1481210<void>) == 0x10, "UniquePtr_1481210 size");

class TaskOwner_1481210
{
public:
    virtual void Unk_00(UniquePtr_1481210<Inner_1481210> a_task);  // 00
    virtual ~TaskOwner_1481210();                                   // 01
};

Inner_1481210* Construct_14812c0(void* a_mem, void* const& a_queue, const TextCallback_1481210& a_callback);  // external: 0x14812c0
void           ConditionalCallAt147e300(Inner_1481210* a_object);                                             // external: 0x147e300
void           Release_147e400(void* a_object);                                                             // external: 0x147e400

// Allocates 0x1270 bytes via the global allocator, constructs Inner_1481210 in place, and binds its deleter.
template <class... Args>
inline UniquePtr_1481210<Inner_1481210> MakeUnique_1481210(void (*a_release)(Inner_1481210*), Args&&... a_args)
{
    void* const mem = g_allocator_1481210.acquire(0x1270);
    return UniquePtr_1481210<Inner_1481210>(Construct_14812c0(mem, std::forward<Args>(a_args)...), a_release);
}

// Allocates the socket's inner task and holder, queues the task on a_tasks, and stores the holder release callback.
class Socket_1481210
{
public:
    Socket_1481210(TaskOwner_1481210& a_tasks, void* const& a_queue, const TextCallback_1481210& a_callback);  // compared: 0x1481210

    void* object;            // 00
    void (*release)(void*);  // 08
};
static_assert(sizeof(Socket_1481210) == 0x10, "Socket_1481210 size");
