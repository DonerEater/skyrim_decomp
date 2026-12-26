// Source exposure: binary-analysis (the pinned image listing; merged CC0 headers).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function14359b0, CriticalSection_14359b0, Service_14359b0, TargetOwner_14359b0, Base1_14359b0, AsyncOpBase_14359b0, RefCountBase_14359b0, Mutex_14359b0, RefMutex_14359b0, Node_14359b0, CallbackTarget_14359b0, CallbackHolder_14359b0, Arg2_14359b0, Factory_14359b0, Job_14359b0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <new>

#include "Allocator3356368.h"

struct CriticalSection_14359b0
{
    void*         debugInfo;
    std::int32_t  lockCount;
    std::int32_t  recursionCount;
    void*         owningThread;
    void*         lockSemaphore;
    std::uint64_t spinCount;
};

struct Service_14359b0
{
    void Register();  // callee at 0x139ae70
};

struct TargetOwner_14359b0
{
    Service_14359b0* GetService();  // callee at 0x1308a40
};

class Base1_14359b0
{
public:
    Base1_14359b0()
        : unk08(0)
        , unk10(0)
    {}

    virtual ~Base1_14359b0();  // callee at 0x1382630

    std::uint64_t unk08;
    std::uint16_t unk10;
};

class AsyncOpBase_14359b0
{
public:
    AsyncOpBase_14359b0();  // callee at 0x13744b0
    virtual void AsyncSlot00();

    std::uint64_t opId;
};

class RefCountBase_14359b0
{
public:
    RefCountBase_14359b0()
        : refCount(1)
    {}

    ~RefCountBase_14359b0();  // callee at 0x130a350
    virtual void Slot00();

    std::uint32_t refCount;
};

struct Mutex_14359b0
{
    Mutex_14359b0();  // callee at 0x12ed460

    CriticalSection_14359b0 section;
};

class RefMutex_14359b0 : public RefCountBase_14359b0
{
public:
    RefMutex_14359b0()
        : RefCountBase_14359b0()
        , mutex()
    {}

    void Slot00() override;

    Mutex_14359b0 mutex;
};

class Node_14359b0 : public AsyncOpBase_14359b0
{
public:
    Node_14359b0()
        : AsyncOpBase_14359b0()
        , inner(nullptr)
        , refMutex(::new (g_allocator3356368.acquire(sizeof(RefMutex_14359b0))) RefMutex_14359b0())
        , unk20(nullptr)
    {}

    ~Node_14359b0();  // callee at 0x130a2b0
    void AsyncSlot00() override;

    void*             inner;
    RefMutex_14359b0* refMutex;
    void*             unk20;
};

struct CallbackTarget_14359b0
{
    inline void SetOpId(std::uint64_t a_id)
    {
        field78 = a_id;
    }

    std::uint8_t  unk00[0x78];
    std::uint64_t field78;
};

struct CallbackHolder_14359b0
{
    ~CallbackHolder_14359b0();  // callee at 0x1390e00

    CallbackTarget_14359b0* ptr;
    std::uint64_t           unk08;
};

struct Arg2_14359b0
{
    std::uint64_t unk00;
};

class Factory_14359b0
{
public:
    virtual void                   VFunc0() = 0;
    virtual void                   VFunc1() = 0;
    virtual void                   VFunc2() = 0;
    virtual CallbackHolder_14359b0 CreateCallback() = 0;
};

class Job_14359b0 : public Base1_14359b0, public Node_14359b0
{
public:
    Job_14359b0(
        const std::shared_ptr<TargetOwner_14359b0>& a_owner,
        const Arg2_14359b0*                         a_arg2,
        Factory_14359b0*                            a_factory)
        : Base1_14359b0()
        , Node_14359b0()
        , owner40(a_owner)
        , param50(a_arg2->unk00)
        , callback58(a_factory->CreateCallback())
    {
        const std::uint64_t id = opId;
        callback58.ptr->SetOpId(id);
        owner40->GetService()->Register();
    }

    ~Job_14359b0() override;
    void AsyncSlot00() override;

    std::shared_ptr<TargetOwner_14359b0> owner40;
    std::uint64_t                        param50;
    CallbackHolder_14359b0               callback58;
};

Job_14359b0 Function14359b0(
    std::shared_ptr<TargetOwner_14359b0> a_owner,
    const Arg2_14359b0*                  a_arg2,
    Factory_14359b0*                     a_factory);  // compared: 0x14359b0
