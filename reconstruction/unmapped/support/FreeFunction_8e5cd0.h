// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// GetCurrentThreadId: OBSERVED; Windows thread API import
// Solution_8e5cd0, SolutionPtr_8e5cd0, Result_8e5cd0, BaseRequest_8e5cd0, Request_8e5cd0, SmartPtr_8e5cd0, TaskletMgr_8e5cd0, TaskTable_8e5cd0, GetTaskletMgr_ec3870, GetTaskTable_4d45c0, Function8e5cd0: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

class Solution_8e5cd0
{
public:
    void CopyTo_11d9f40(Solution_8e5cd0* a_dest) const;
};

struct SolutionPtr_8e5cd0
{
    Solution_8e5cd0* ptr;  // 00
};

class Result_8e5cd0
{
public:
    virtual ~Result_8e5cd0();  // 00
    virtual bool VFunc01();    // 08

    std::uint64_t    unk08;       // 08
    Solution_8e5cd0* solution10;  // 10
};
static_assert(offsetof(Result_8e5cd0, solution10) == 0x10, "Result_8e5cd0::solution10 offset");

class BaseRequest_8e5cd0
{
public:
    virtual ~BaseRequest_8e5cd0();  // 00

    void IncRef()
    {
        // atomic: shared reference count across threads
        _InterlockedIncrement(&refCount);
    }

    long DecRef()
    {
        // atomic: shared reference count across threads
        return _InterlockedDecrement(&refCount);
    }

    long refCount;  // 08
};
static_assert(offsetof(BaseRequest_8e5cd0, refCount) == 0x08, "BaseRequest_8e5cd0::refCount offset");

class Request_8e5cd0 : public BaseRequest_8e5cd0
{
public:
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual Result_8e5cd0* CreateResult_VFunc10(SolutionPtr_8e5cd0& a_solution);  // 50
};

template <class T>
class SmartPtr_8e5cd0
{
public:
    template <class U>
    SmartPtr_8e5cd0(const SmartPtr_8e5cd0<U>& a_other) : ptr(a_other.ptr)
    {
        if (ptr) {
            ptr->IncRef();
        }
    }

    ~SmartPtr_8e5cd0()
    {
        T* const object = ptr;
        if (object && object->DecRef() == 0) {
            delete object;
        }
    }

    T* ptr;  // 00
};

class TaskletMgr_8e5cd0
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual bool VFunc03(unsigned long a_threadId);  // 18
};

class TaskTable_8e5cd0
{
public:
    Result_8e5cd0* Find_11f3ed0(const SmartPtr_8e5cd0<BaseRequest_8e5cd0>& a_request);
    void           Insert_11f3dd0(const SmartPtr_8e5cd0<BaseRequest_8e5cd0>& a_request, Result_8e5cd0* a_result);
};

TaskletMgr_8e5cd0* GetTaskletMgr_ec3870();
TaskTable_8e5cd0*  GetTaskTable_4d45c0();

bool Function8e5cd0(void*, const SmartPtr_8e5cd0<Request_8e5cd0>& a_request, SolutionPtr_8e5cd0& a_solution);  // compared: 0x8e5cd0
