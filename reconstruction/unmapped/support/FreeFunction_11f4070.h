// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; layout follows PathingTaskData_11f3fc0.h and PathingTaskData_11f4410.h.
// PathingTaskData_11f4070: CRASHLOGGER_PDB(59818@2026.10.24)
// TaskletBase_11f4070, RequestObj_11f4070, SmartPtrA_11f4070, SmartPtrB_11f4070, TaskArrayHeap_11f4070, TaskArrayCount_11f4070, TaskArrayFirst_11f4070, TaskArraySecond_11f4070, SmallArrayStorage_11f4070, SmallArrayCount_11f4070, SmallArray_11f4070, CountedArray_11f4070, SmartPtrC_11f4070, ClearSmallArray_11f7ba0, unk08, unk09, unk10, unk18, unk19, unk1C, unk20, unk28, unk2C, refCount, ptr, data, capacity, unk0C, size, unk04, data08, data10, array, request, solution, unk40, unk48, arrayA, arrayB, counted, unk88, unk8A, a_rhs, a_array, a_freeStorage, a_request, a_counted: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class TaskletBase_11f4070
{
public:
    TaskletBase_11f4070() :
        unk08(false),
        unk10(nullptr),
        unk18(true),
        unk1C(0),
        unk28(0)
    {
    }

    virtual ~TaskletBase_11f4070();  // external: 0xec3e00

    bool          unk08;     // 08
    std::uint8_t  unk09[7];  // 09
    void*         unk10;     // 10
    bool          unk18;     // 18
    std::uint8_t  unk19[3];  // 19
    std::uint32_t unk1C;     // 1C
    std::uint64_t unk20;     // 20
    std::uint32_t unk28;     // 28
    std::uint32_t unk2C;     // 2C
};
static_assert(sizeof(TaskletBase_11f4070) == 0x30, "TaskletBase_11f4070 size");

class RequestObj_11f4070
{
public:
    virtual ~RequestObj_11f4070();  // 00

    // volatile: updated atomically through interlocked intrinsics.
    volatile long refCount;  // 08
};
static_assert(offsetof(RequestObj_11f4070, refCount) == 0x08, "RequestObj_11f4070::refCount offset");

struct SmartPtrA_11f4070
{
    SmartPtrA_11f4070() : ptr(nullptr) {}
    ~SmartPtrA_11f4070();  // external: 0x461720

    SmartPtrA_11f4070& operator=(const SmartPtrA_11f4070& a_rhs)
    {
        RequestObj_11f4070* const next = a_rhs.ptr;
        RequestObj_11f4070* const prev = ptr;
        if (next != prev) {
            if (next != nullptr) {
                // Atomic intrusive reference count increment across engine threads.
                _InterlockedIncrement(&next->refCount);
            }
            ptr = next;
            // Atomic intrusive reference count release; delete when last reference drops.
            if (prev != nullptr && _InterlockedExchangeAdd(&prev->refCount, -1) == 1) {
                delete prev;
            }
        }
        return *this;
    }

    RequestObj_11f4070* ptr;  // 00
};
static_assert(sizeof(SmartPtrA_11f4070) == 0x8, "SmartPtrA_11f4070 size");

struct SmartPtrB_11f4070
{
    SmartPtrB_11f4070() : ptr(nullptr) {}
    ~SmartPtrB_11f4070();  // external: 0x47c800

    void* ptr;  // 00
};
static_assert(sizeof(SmartPtrB_11f4070) == 0x8, "SmartPtrB_11f4070 size");

struct TaskArrayHeap_11f4070
{
    TaskArrayHeap_11f4070();   // external: 0xce0cb0
    ~TaskArrayHeap_11f4070();  // external: 0xce0f30

    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(TaskArrayHeap_11f4070) == 0x10, "TaskArrayHeap_11f4070 size");

struct TaskArrayCount_11f4070
{
    TaskArrayCount_11f4070();  // external: 0xce0970

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(TaskArrayCount_11f4070) == 0x8, "TaskArrayCount_11f4070 size");

struct TaskArrayFirst_11f4070 : public TaskArrayHeap_11f4070, public TaskArrayCount_11f4070
{
    TaskArrayFirst_11f4070() : TaskArrayHeap_11f4070(), TaskArrayCount_11f4070() {}
    ~TaskArrayFirst_11f4070();  // external: 0x11f74a0
};
static_assert(sizeof(TaskArrayFirst_11f4070) == 0x18, "TaskArrayFirst_11f4070 size");

struct TaskArraySecond_11f4070 : public TaskArrayHeap_11f4070, public TaskArrayCount_11f4070
{
    TaskArraySecond_11f4070() : TaskArrayHeap_11f4070(), TaskArrayCount_11f4070() {}
};
static_assert(sizeof(TaskArraySecond_11f4070) == 0x18, "TaskArraySecond_11f4070 size");

struct SmallArrayStorage_11f4070
{
    std::int32_t  capacity;  // 00
    std::uint32_t unk04;     // 04
    void*         data08;    // 08
    void*         data10;    // 10
};
static_assert(sizeof(SmallArrayStorage_11f4070) == 0x18, "SmallArrayStorage_11f4070 size");

void ClearSmallArray_11f7ba0(SmallArrayStorage_11f4070* a_array, bool a_freeStorage);  // external: 0x11f7ba0

struct SmallArrayCount_11f4070
{
    ~SmallArrayCount_11f4070();  // external: 0xce0ca0

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(SmallArrayCount_11f4070) == 0x8, "SmallArrayCount_11f4070 size");

struct SmallArray_11f4070 : public SmallArrayStorage_11f4070, public SmallArrayCount_11f4070
{
    ~SmallArray_11f4070()
    {
        ClearSmallArray_11f7ba0(this, true);
    }
};
static_assert(sizeof(SmallArray_11f4070) == 0x20, "SmallArray_11f4070 size");

struct CountedArray_11f4070
{
    // volatile: updated atomically through interlocked intrinsics.
    volatile long      refCount;  // 00
    std::uint32_t      unk04;     // 04
    SmallArray_11f4070 array;     // 08
    std::uint64_t      unk28;     // 28
};
static_assert(offsetof(CountedArray_11f4070, array) == 0x08, "CountedArray_11f4070::array offset");
static_assert(sizeof(CountedArray_11f4070) == 0x30, "CountedArray_11f4070 size");

struct SmartPtrC_11f4070
{
    SmartPtrC_11f4070() : ptr(nullptr) {}

    SmartPtrC_11f4070& operator=(const SmartPtrC_11f4070& a_rhs)
    {
        CountedArray_11f4070* const next = a_rhs.ptr;
        CountedArray_11f4070* const prev = ptr;
        if (next != prev) {
            if (next != nullptr) {
                // Atomic intrusive reference count increment across engine threads.
                _InterlockedIncrement(&next->refCount);
            }
            ptr = next;
            // Atomic intrusive reference count release; delete when last reference drops.
            if (prev != nullptr && _InterlockedExchangeAdd(&prev->refCount, -1) == 1) {
                delete prev;
            }
        }
        return *this;
    }

    CountedArray_11f4070* ptr;  // 00
};
static_assert(sizeof(SmartPtrC_11f4070) == 0x8, "SmartPtrC_11f4070 size");

class PathingTaskData_11f4070 : public TaskletBase_11f4070
{
public:
    PathingTaskData_11f4070(const SmartPtrA_11f4070& a_request,
                            const SmartPtrC_11f4070& a_counted);  // compared: 0x11f4070

    SmartPtrA_11f4070       request;   // 30
    SmartPtrB_11f4070       solution;  // 38
    void*                   unk40;     // 40
    void*                   unk48;     // 48
    TaskArrayFirst_11f4070  arrayA;    // 50
    TaskArraySecond_11f4070 arrayB;    // 68
    SmartPtrC_11f4070       counted;   // 80
    std::uint16_t           unk88;     // 88
    std::uint8_t            unk8A[6];  // 8A
};
static_assert(offsetof(PathingTaskData_11f4070, arrayA) == 0x50, "PathingTaskData_11f4070::arrayA offset");
static_assert(offsetof(PathingTaskData_11f4070, arrayB) == 0x68, "PathingTaskData_11f4070::arrayB offset");
static_assert(offsetof(PathingTaskData_11f4070, counted) == 0x80, "PathingTaskData_11f4070::counted offset");
static_assert(offsetof(PathingTaskData_11f4070, unk88) == 0x88, "PathingTaskData_11f4070::unk88 offset");
static_assert(sizeof(PathingTaskData_11f4070) == 0x90, "PathingTaskData_11f4070 size");
