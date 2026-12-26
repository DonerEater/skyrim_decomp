// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names through included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; job bases and allocator hook follow included merged headers.
// SPDX-License-Identifier: CC0-1.0
// bnet::UniquePtr, bnet::impl::AsyncOperation, Allocator3356368, g_allocator3356368, PrimaryBase130a390, SecondaryBase130a390, Object130a390, Node130a390, RefMutex130a840: from included headers
// BufferSpan_146d810, Target_146d810, OperationJob_146d810, AsyncOperationProxy_146d810, HostBase_146d810, JobSubmitter_146d810, Host_146d810, ReleaseOperation_146d810, MakeOperationJob_146d810: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <new>
#include <utility>

#include "Allocator3356368.h"
#include "Object130a390.h"
#include "UniquePtr.h"

// 16-byte span copied by value into the allocated operation job.
struct BufferSpan_146d810 {
    void* data;  // 0x00
    std::size_t size;  // 0x08
};
static_assert(sizeof(BufferSpan_146d810) == 0x10, "BufferSpan_146d810 size");

// Shared target owned by the job submitter and passed by value to the job constructor.
class Target_146d810;

// 0x498-byte operation job constructed via 0x1461210 and enqueued as a PrimaryBase130a390.
class OperationJob_146d810 : public PrimaryBase130a390, public Node130a390 {
public:
    OperationJob_146d810(
        std::shared_ptr<Target_146d810> a_target,
        BufferSpan_146d810 a_span,
        bool a_flag,
        void* a_queue,
        void* a_callback);  // callee: 0x1461210

    ~OperationJob_146d810() override;
    bool Slot06() override;
    void AsyncSlot00() override;
    float AsyncSlot01() override;

    std::shared_ptr<Target_146d810> target;  // 0x40
    void* queue;  // 0x50
    void* callback;  // 0x58
    std::uint8_t unk60[0x438];  // 0x60
};
static_assert(offsetof(OperationJob_146d810, target) == 0x40, "OperationJob_146d810::target offset");
static_assert(sizeof(OperationJob_146d810) == 0x498, "OperationJob_146d810 size");

// Deleter callback passed in UniquePtr when enqueuing OperationJob_146d810.
void ReleaseOperation_146d810(OperationJob_146d810* a_op);  // callee: 0x145d180

// Allocates a job on g_allocator3356368 and constructs it in place.
template <class T, class... Args>
inline T* MakeOperationJob_146d810(Args&&... a_args)
{
    void* const memory = g_allocator3356368.acquire(sizeof(T));
    return new (memory) T(std::forward<Args>(a_args)...);
}

// Returned handle wrapping the queued AsyncOperation via 0x12ed4b0 and 0x1281f80.
class AsyncOperationProxy_146d810 : public bnet::impl::AsyncOperation {
public:
    explicit AsyncOperationProxy_146d810(bnet::impl::AsyncOperation* a_operation);  // callee: 0x12ed4b0
    void AsyncSlot00() override;
    float AsyncSlot01() override;
    ~AsyncOperationProxy_146d810() override;  // callee: 0x1281f80

    bnet::impl::AsyncOperation* operation;  // 0x10
    RefMutex130a840* lock;  // 0x18
    void* unk20;  // 0x20
};
static_assert(sizeof(AsyncOperationProxy_146d810) == 0x28, "AsyncOperationProxy_146d810 size");

class Host_146d810;

// Subobject at +0x160 past SecondaryBase130a390 that submits jobs to the enclosing composite queue.
class JobSubmitter_146d810 {
public:
    AsyncOperationProxy_146d810 SubmitOperation(
        const BufferSpan_146d810& a_span,
        bool a_flag,
        void* a_queue,
        void* a_callback);  // compared: 0x146d810

    std::uint8_t unk00[0x20];  // 0x00
    std::shared_ptr<Target_146d810> target;  // 0x20
};
static_assert(offsetof(JobSubmitter_146d810, target) == 0x20, "JobSubmitter_146d810::target offset");

// Intermediate base spacing JobSubmitter_146d810 by 0x160 bytes from SecondaryBase130a390 inside Host_146d810.
struct HostBase_146d810 {
    std::uint8_t unk00[0x18];  // 0x00
};
static_assert(sizeof(HostBase_146d810) == 0x18, "HostBase_146d810 size");

// Composite host combining Object130a390 (with SecondaryBase130a390 at +0x18) and JobSubmitter_146d810 at +0x178.
class Host_146d810 : public Object130a390, public HostBase_146d810, public JobSubmitter_146d810 {
public:
    void EnqueueOperation(bnet::UniquePtr<OperationJob_146d810>&& a_op)
    {
        Slot00(std::move(a_op));
    }

    ~Host_146d810() override;
};
