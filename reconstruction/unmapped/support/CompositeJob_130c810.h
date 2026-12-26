// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; the composite base hierarchy follows reconstruction/unmapped/support/Composite13a4710_13a4710.h and Object130a390.h.
// SPDX-License-Identifier: CC0-1.0
// ElemE0_130c810, MemberE0Base_130c810, MemberE0_130c810, CompositeBase_130c810, CompositeMidBase_130c810, CompositeMid_130c810, Composite_130c810, AsyncOpBase_130c810, RefCountBase_130c810, Mutex_130c810, RefMutex_130c810, Node_130c810, CallbackTarget_130c810, CallbackHolder_130c810, Arg1_130c810, Arg2_130c810, CompositeJob_130c810, Init, CreateCallback, SetOpId, BaseSlot00, Slot00, MidSlot00, AsyncSlot00, VFunc0, VFunc1, VFunc2, first, last, end, section, unk00, unk08, opId, unkE0, elems, refCount, mutex, inner, refMutex, unk20, field78, ptr, unk08Holder, callback, unk158, unk160, unk168, a_id, a_arg1, a_arg2: GUESS(low) STANDIN
// Allocator3356368, g_allocator3356368, CriticalSection: declared and labelled in included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "../../bscore/BSThread_ce3fe0.h"
#include "Allocator3356368.h"

struct ElemE0_130c810
{
    ElemE0_130c810();   // callee at 0x1309fe0
    ~ElemE0_130c810();  // callee at 0x130a340

    void* first;  // 00
    void* last;   // 08
    void* end;    // 10
};
static_assert(sizeof(ElemE0_130c810) == 0x18, "ElemE0_130c810 size");

class MemberE0Base_130c810
{
public:
    ~MemberE0Base_130c810();  // callee at 0x12f9ab0
    virtual void BaseSlot00();
};

class MemberE0_130c810 : public MemberE0Base_130c810
{
public:
    virtual void Slot00();

    std::int32_t unk08 = 0;   // 08
    ElemE0_130c810 elems[2];  // 10
};
static_assert(offsetof(MemberE0_130c810, unk08) == 0x08, "MemberE0_130c810::unk08 offset");
static_assert(offsetof(MemberE0_130c810, elems) == 0x10, "MemberE0_130c810::elems offset");
static_assert(sizeof(MemberE0_130c810) == 0x40, "MemberE0_130c810 size");

class CompositeBase_130c810
{
public:
    CompositeBase_130c810();   // callee at 0x1382570
    ~CompositeBase_130c810();  // callee at 0x130a330
    virtual void Slot00();

    std::uint8_t unk08[0x10];  // 08
};

class CompositeMidBase_130c810
{
public:
    virtual void MidSlot00();

    std::uint8_t unk08[0xC0];  // 08
};

class CompositeMid_130c810 : public CompositeBase_130c810, public CompositeMidBase_130c810
{
public:
    MemberE0_130c810 unkE0;  // E0
};
static_assert(offsetof(CompositeMid_130c810, unkE0) == 0xE0, "CompositeMid_130c810::unkE0 offset");

class Composite_130c810 : public CompositeMid_130c810
{
public:
    Composite_130c810() {}
    ~Composite_130c810();  // callee at 0x130a2e0
};
static_assert(sizeof(Composite_130c810) == 0x120, "Composite_130c810 size");

class AsyncOpBase_130c810
{
public:
    AsyncOpBase_130c810();  // callee at 0x13744b0
    virtual void AsyncSlot00();

    std::uint64_t opId;  // 08
};
static_assert(sizeof(AsyncOpBase_130c810) == 0x10, "AsyncOpBase_130c810 size");

class RefCountBase_130c810
{
public:
    RefCountBase_130c810() : refCount(1) {}
    ~RefCountBase_130c810();  // callee at 0x130a350
    virtual void Slot00();

    std::uint32_t refCount;  // 08
};

struct Mutex_130c810
{
    Mutex_130c810();  // callee at 0x12ed460

    CriticalSection section;  // 00
};
static_assert(sizeof(Mutex_130c810) == 0x28, "Mutex_130c810 size");

class RefMutex_130c810 : public RefCountBase_130c810
{
public:
    RefMutex_130c810() : RefCountBase_130c810(), mutex() {}
    void Slot00() override;

    Mutex_130c810 mutex;  // 10
};
static_assert(offsetof(RefMutex_130c810, mutex) == 0x10, "RefMutex_130c810::mutex offset");
static_assert(sizeof(RefMutex_130c810) == 0x38, "RefMutex_130c810 size");

class Node_130c810 : public AsyncOpBase_130c810
{
public:
    Node_130c810() :
        AsyncOpBase_130c810(),
        inner(nullptr),
        refMutex(::new (g_allocator3356368.acquire(sizeof(RefMutex_130c810))) RefMutex_130c810()),
        unk20(nullptr)
    {
    }

    ~Node_130c810();  // callee at 0x130a2b0

    void* inner;                 // 10
    RefMutex_130c810* refMutex;  // 18
    void* unk20;                 // 20
};
static_assert(sizeof(Node_130c810) == 0x28, "Node_130c810 size");

struct CallbackTarget_130c810
{
    void SetOpId(std::uint64_t a_id) { field78 = a_id; }

    std::uint8_t unk00[0x78];  // 00
    std::uint64_t field78;     // 78
};
static_assert(offsetof(CallbackTarget_130c810, field78) == 0x78, "CallbackTarget_130c810::field78 offset");

struct CallbackHolder_130c810
{
    ~CallbackHolder_130c810();  // callee at 0x12dc340

    CallbackTarget_130c810* ptr;  // 00
    std::uint64_t unk08Holder;    // 08
};
static_assert(sizeof(CallbackHolder_130c810) == 0x10, "CallbackHolder_130c810 size");

struct Arg1_130c810
{
    std::uint64_t unk00;  // 00
};

class Arg2_130c810
{
public:
    virtual void VFunc0() = 0;                          // 00
    virtual void VFunc1() = 0;                          // 01
    virtual void VFunc2() = 0;                          // 02
    virtual CallbackHolder_130c810 CreateCallback() = 0; // 03
};

class CompositeJob_130c810 : public Composite_130c810, public Node_130c810
{
public:
    CompositeJob_130c810(const Arg1_130c810* a_arg1, Arg2_130c810* a_arg2);  // compared: 0x130c810

    void Init();  // callee at 0x130f150

    CallbackHolder_130c810 callback;  // 148
    std::uint64_t unk158;             // 158
    std::uint64_t unk160;             // 160
    std::uint32_t unk168;             // 168
};
static_assert(offsetof(CompositeJob_130c810, callback) == 0x148, "CompositeJob_130c810::callback offset");
static_assert(offsetof(CompositeJob_130c810, unk158) == 0x158, "CompositeJob_130c810::unk158 offset");
static_assert(offsetof(CompositeJob_130c810, unk160) == 0x160, "CompositeJob_130c810::unk160 offset");
static_assert(offsetof(CompositeJob_130c810, unk168) == 0x168, "CompositeJob_130c810::unk168 offset");
