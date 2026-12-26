// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj_8bb120, Base_8bb120, RefPtr_8bb120, Timer_8bb120, AllocObj_8bb120, MemMgr_8bb120, Item_8bb120, Sub158_8bb120, ThreadData_8bb120, g_memMgr_8bb120, g_memMgrState_8bb120, g_tlsData_tls_0x6a0, g_time_8bb120, MemMgrInit_8bb120, MemMgrAlloc_8bb120, GetItem, GetSub, DeleteThis, Set, refCount, unk0C, unk00, item20, sub158, ptr, obj, start, duration, timer: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct MemMgr_8bb120;
struct Item_8bb120;

extern MemMgr_8bb120 g_memMgr_8bb120;
extern std::uint32_t g_memMgrState_8bb120;
extern float g_time_8bb120;

void MemMgrInit_8bb120(MemMgr_8bb120* mgr, std::uint32_t* state);
void* MemMgrAlloc_8bb120(MemMgr_8bb120* mgr, std::size_t size, std::uint32_t align, bool alignReq);

struct Sub158_8bb120
{
    std::uint8_t unk00[0x20];
    Item_8bb120* item20;

    Item_8bb120* GetItem() const { return item20; }
};

static_assert(offsetof(Sub158_8bb120, item20) == 0x20, "layout");

struct ThreadData_8bb120
{
    std::uint8_t unk00[0x158];
    Sub158_8bb120* sub158;

    Sub158_8bb120* GetSub() const { return sub158; }
};

static_assert(offsetof(ThreadData_8bb120, sub158) == 0x158, "layout");

extern __declspec(thread) ThreadData_8bb120* g_tlsData_tls_0x6a0;

struct AllocObj_8bb120
{
    virtual ~AllocObj_8bb120();
    virtual void DeleteThis();

    AllocObj_8bb120(Item_8bb120* item, std::uint32_t kind, float param, bool flag);

    static void* operator new(std::size_t size)
    {
        if (g_memMgrState_8bb120 != 2u) {
            MemMgrInit_8bb120(&g_memMgr_8bb120, &g_memMgrState_8bb120);
        }
        return MemMgrAlloc_8bb120(&g_memMgr_8bb120, size, 0u, false);
    }

    // volatile: target uses locked atomic increment and exchange-add on the reference count.
    volatile long refCount;
    std::uint8_t unk0C[0x44];
};

static_assert(sizeof(AllocObj_8bb120) == 0x50, "layout");
static_assert(offsetof(AllocObj_8bb120, refCount) == 0x08, "layout");

struct RefPtr_8bb120
{
    AllocObj_8bb120* ptr;

    RefPtr_8bb120() : ptr(nullptr) {}
    ~RefPtr_8bb120();

    RefPtr_8bb120& operator=(AllocObj_8bb120* rhs)
    {
        AllocObj_8bb120* old = ptr;
        if (old != rhs) {
            if (rhs != nullptr) {
                // Atomic intrusive reference-count increment.
                _InterlockedIncrement(&rhs->refCount);
            }
            ptr = rhs;
            if (old != nullptr) {
                // Atomic intrusive reference-count decrement.
                std::uint32_t count = _InterlockedDecrement(&old->refCount);
                if (count == 0u) {
                    old->DeleteThis();
                }
            }
        }
        return *this;
    }
};

struct Base_8bb120
{
    RefPtr_8bb120 obj;

    Base_8bb120(float param, bool flag)
        : obj()
    {
        AllocObj_8bb120* created = new AllocObj_8bb120(g_tlsData_tls_0x6a0->GetSub()->GetItem(), 2u, param, flag);
        obj = created;
    }
};

struct Timer_8bb120
{
    Timer_8bb120() : start(0.0f), duration(0.0f) {}

    void Set(float a_duration)
    {
        start = g_time_8bb120;
        duration = a_duration;
    }

    float start;
    float duration;
};

struct Obj_8bb120 : Base_8bb120
{
    Timer_8bb120 timer;

    Obj_8bb120(float duration, float param, bool flag);  // compared: 0x8bb120
};

static_assert(offsetof(Obj_8bb120, obj) == 0x00, "layout");
static_assert(offsetof(Obj_8bb120, timer) == 0x08, "layout");
static_assert(sizeof(Obj_8bb120) == 0x10, "layout");
