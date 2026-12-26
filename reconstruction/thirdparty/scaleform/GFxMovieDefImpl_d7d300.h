// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GFxMovieDefImpl_d7d300, MovieDefBase_d7d300, StateBagBase_d7d300, RefPtr_d7d300, BindData_d7d300, DataOwner_d7d300, LoaderState_d7d300, LoaderLock_d7d300, ScopedLock_d7d300, MemoryHeap_d7d300, CriticalSection_d7d300, EnterCriticalSection, LeaveCriticalSection, g_globalHeap_d7d300, Lock_d7d300, Cleanup_d7d300, Unlock_d7d300, ReleaseRef_d7d300, Free, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, debugInfo, lockCount, recursionCount, owningThread, lockSemaphore, spinCount, unk00, unk10, unk38, unkE8, unk40, unk18, unk20, unk28, cs48, unk70, unk78, unk80, cs98, unkC0, stateFlags, unkDC, cancelFlag, lockPtr, ptr, unk08, ptr20, ptr28, ptr30, bindData: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct CriticalSection_d7d300
{
    void*         debugInfo;       // 00
    std::int32_t  lockCount;       // 08
    std::int32_t  recursionCount;  // 0C
    void*         owningThread;    // 10
    void*         lockSemaphore;   // 18
    std::uint64_t spinCount;       // 20
};

extern "C" {
__declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection_d7d300* a_section);
__declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection_d7d300* a_section);
}

class MemoryHeap_d7d300
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Free(void* a_ptr);
};

extern MemoryHeap_d7d300* g_globalHeap_d7d300;

struct LoaderLock_d7d300
{
    std::uint8_t unk00[0x10];  // 00
    std::uint8_t unk10[0x28];  // 10
    std::uint8_t unk38[0x08];  // 38
};

struct LoaderState_d7d300
{
    std::uint8_t      unk00[0xE8];  // 00
    LoaderLock_d7d300* unkE8;       // E8
};

struct DataOwner_d7d300
{
    std::uint8_t       unk00[0x40];  // 00
    LoaderState_d7d300* unk40;       // 40
};

struct BindData_d7d300
{
    std::uint8_t           unk00[0x18];  // 00
    DataOwner_d7d300*      unk18;        // 18
    void*                  unk20;        // 20
    std::uint8_t           unk28[0x20];  // 28
    CriticalSection_d7d300 cs48;         // 48
    std::uint64_t          unk70;        // 70
    void*                  unk78;        // 78
    std::uint8_t           unk80[0x18];  // 80
    CriticalSection_d7d300 cs98;         // 98
    std::uint8_t           unkC0[0x18];  // C0
    std::uint32_t          stateFlags;   // D8
    std::uint8_t           unkDC[0x14];  // DC
    std::uint8_t           cancelFlag;   // F0
};

void Lock_d7d300(void* a_lock);
void Cleanup_d7d300(void* a_list);
void Unlock_d7d300(void* a_lock);
void ReleaseRef_d7d300(void* a_obj);

struct ScopedLock_d7d300
{
    // Acquires the loader lock on construction.
    explicit ScopedLock_d7d300(void* a_lock) : lockPtr(a_lock)
    {
        Lock_d7d300(lockPtr);
    }

    // Releases the loader lock on destruction.
    ~ScopedLock_d7d300()
    {
        Unlock_d7d300(lockPtr);
    }

    void* lockPtr;  // 00
};

template <class T>
struct RefPtr_d7d300
{
    // Releases the referenced object when non-null.
    ~RefPtr_d7d300()
    {
        if (ptr != nullptr) {
            ReleaseRef_d7d300(ptr);
        }
    }

    T* ptr;  // 00
};

class MovieDefBase_d7d300
{
public:
    // Destroys the primary movie-definition base interface.
    virtual ~MovieDefBase_d7d300() {}

    std::uint64_t unk08[2];  // 08
};

class StateBagBase_d7d300
{
public:
    // Destroys the state-bag base interface.
    virtual ~StateBagBase_d7d300() {}
};

class GFxMovieDefImpl_d7d300 : public MovieDefBase_d7d300, public StateBagBase_d7d300
{
public:
    GFxMovieDefImpl_d7d300();

    // Detaches bind data under its critical sections, cleans up loader state, and releases owned references.
    ~GFxMovieDefImpl_d7d300() override
    {
        BindData_d7d300* const data = bindData.ptr;
        EnterCriticalSection(&data->cs48);
        data->unk78 = nullptr;
        LeaveCriticalSection(&data->cs48);

        EnterCriticalSection(&data->cs98);
        data->unk20 = nullptr;
        LeaveCriticalSection(&data->cs98);

        if ((data->stateFlags & 0xFU) <= 1U) {
            data->cancelFlag = 1;
        }

        LoaderState_d7d300* const loader = data->unk18->unk40;
        {
            ScopedLock_d7d300 guard(loader->unkE8->unk10);
            Cleanup_d7d300(loader->unkE8->unk38);
        }
    }

    // Frees the object through the global Scaleform heap.
    static void operator delete(void* a_ptr)
    {
        g_globalHeap_d7d300->Free(a_ptr);
    }

    RefPtr_d7d300<void>            ptr20;     // 20
    RefPtr_d7d300<void>            ptr28;     // 28
    RefPtr_d7d300<void>            ptr30;     // 30
    RefPtr_d7d300<BindData_d7d300> bindData;  // 38
};
