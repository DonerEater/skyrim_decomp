// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1488420, MemContext_1488420, SpinLock_1488420, SpinLockGuard_1488420, RefItem_1488420, ScrapArray_1488420, Host_1488420, SubObj_1488420, InnerObj_1488420, Table_1488420, Obj_1488420, Release_1488420, CopyRefs_1488420, g_memContext_1488420, saved, threadId00, count04, lock, object00, heap00, data08, allocSize10, unk14, size18, kind00, unk04, item08, heap08, unk00, inner08, unk10, lock18, table20, Free, DestructItems, Clear, Lookup, GetTarget18, GetSubObj168, VFunc00, VFunc01, VFunc02, VFunc03, VFunc04, VFunc05, VFunc06, VFunc07, VFunc08, VFunc09, VFunc0A, VFunc0B, VFunc0C, VFunc0D, VFunc0E, VFunc0F, VFunc10, VFunc11, VFunc12, VFunc13, VFunc14, VFunc15, VFunc16, VFunc17, VFunc18, VFunc19, VFunc1A, VFunc1B, VFunc1C, VFunc1D, VFunc1E, VFunc1F, VFunc20, VFunc21, VFunc22, VFunc23, VFunc24, VFunc25, VFunc26, VFunc27, VFunc28, VFunc29, VFunc2A, VFunc2B, VFunc2C, a_context, a_lock, a_object, a_start, a_count, a_key, a_out, a_src, a_dst, a_self, a_target: GUESS(low) STANDIN
// GetCurrentThreadId: Windows API name
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

extern __declspec(thread) std::uint32_t g_memContext_1488420;

class MemContext_1488420
{
public:
    explicit MemContext_1488420(std::uint32_t a_context) : saved(g_memContext_1488420)
    {
        g_memContext_1488420 = a_context;
    }

    ~MemContext_1488420()
    {
        g_memContext_1488420 = saved;
    }

private:
    std::uint32_t saved;
};

struct SpinLock_1488420
{
    std::uint32_t threadId00;  // 00
    long          count04;     // 04
};
static_assert(sizeof(SpinLock_1488420) == 0x08, "SpinLock_1488420 size");

struct SpinLockGuard_1488420
{
    explicit SpinLockGuard_1488420(SpinLock_1488420* a_lock);  // callee at 0x199fa0, declared only

    ~SpinLockGuard_1488420()
    {
        SpinLock_1488420* const target = lock;
        if (target != nullptr) {
            // Read fence before inspecting the owning thread identifier.
            _mm_lfence();
            if (target->threadId00 == GetCurrentThreadId()) {
                if (target->count04 == 1) {
                    target->threadId00 = 0;
                    // Memory fence before releasing the final recursive lock count.
                    _mm_mfence();
                    // Atomic compare-exchange releasing the spin lock count to zero.
                    _InterlockedCompareExchange(&target->count04, 0, 1);
                } else {
                    // Atomic decrement for nested spin lock exit.
                    _InterlockedDecrement(&target->count04);
                }
            }
        }
    }

    SpinLock_1488420* lock;  // 00
};

void Release_1488420(void* a_object);  // callee at 0x630200, declared only

struct RefItem_1488420
{
    // noexcept: target exception data has a terminate state covering Release_1488420 here.
    ~RefItem_1488420() noexcept
    {
        Release_1488420(object00);
    }

    void* object00;  // 00
};
static_assert(sizeof(RefItem_1488420) == 0x08, "RefItem_1488420 size");

struct ScrapArray_1488420
{
    void Free();  // callee at 0xce11f0, declared only

    void DestructItems(std::uint32_t a_start, std::uint32_t a_count)
    {
        RefItem_1488420* item = data08 + a_start;
        for (std::uint32_t i = 0; i < a_count; ++i) {
            item->~RefItem_1488420();
            ++item;
        }
    }

    void Clear()
    {
        if (data08 != nullptr) {
            DestructItems(0, size18);
            Free();
            size18 = 0;
        }
    }

    void*            heap00;       // 00
    RefItem_1488420* data08;       // 08
    std::uint32_t    allocSize10;  // 10
    std::uint32_t    unk14;        // 14
    std::uint32_t    size18;       // 18
};
static_assert(offsetof(ScrapArray_1488420, data08) == 0x08, "ScrapArray_1488420::data08 offset");
static_assert(offsetof(ScrapArray_1488420, size18) == 0x18, "ScrapArray_1488420::size18 offset");

struct Host_1488420
{
    Host_1488420() : kind00(0), unk04(0) {}

    ~Host_1488420()
    {
        if (kind00 == 1) {
            item08.~RefItem_1488420();
        }
    }

    std::int32_t  kind00;  // 00
    std::uint32_t unk04;   // 04
    union
    {
        RefItem_1488420  item08;  // 08
        RefItem_1488420* heap08;  // 08
    };
};
static_assert(sizeof(Host_1488420) == 0x10, "Host_1488420 size");

void CopyRefs_1488420(const Host_1488420* a_src, ScrapArray_1488420* a_dst);  // callee at 0x148c050, declared only

struct SubObj_1488420
{
    virtual void  VFunc00();      // 00
    virtual void  VFunc08();      // 08
    virtual void  VFunc10();      // 10
    virtual void* GetTarget18();  // 18
};

struct InnerObj_1488420
{
    virtual void            VFunc00();       // 00
    virtual void            VFunc01();       // 01
    virtual void            VFunc02();       // 02
    virtual void            VFunc03();       // 03
    virtual void            VFunc04();       // 04
    virtual void            VFunc05();       // 05
    virtual void            VFunc06();       // 06
    virtual void            VFunc07();       // 07
    virtual void            VFunc08();       // 08
    virtual void            VFunc09();       // 09
    virtual void            VFunc0A();       // 0A
    virtual void            VFunc0B();       // 0B
    virtual void            VFunc0C();       // 0C
    virtual void            VFunc0D();       // 0D
    virtual void            VFunc0E();       // 0E
    virtual void            VFunc0F();       // 0F
    virtual void            VFunc10();       // 10
    virtual void            VFunc11();       // 11
    virtual void            VFunc12();       // 12
    virtual void            VFunc13();       // 13
    virtual void            VFunc14();       // 14
    virtual void            VFunc15();       // 15
    virtual void            VFunc16();       // 16
    virtual void            VFunc17();       // 17
    virtual void            VFunc18();       // 18
    virtual void            VFunc19();       // 19
    virtual void            VFunc1A();       // 1A
    virtual void            VFunc1B();       // 1B
    virtual void            VFunc1C();       // 1C
    virtual void            VFunc1D();       // 1D
    virtual void            VFunc1E();       // 1E
    virtual void            VFunc1F();       // 1F
    virtual void            VFunc20();       // 20
    virtual void            VFunc21();       // 21
    virtual void            VFunc22();       // 22
    virtual void            VFunc23();       // 23
    virtual void            VFunc24();       // 24
    virtual void            VFunc25();       // 25
    virtual void            VFunc26();       // 26
    virtual void            VFunc27();       // 27
    virtual void            VFunc28();       // 28
    virtual void            VFunc29();       // 29
    virtual void            VFunc2A();       // 2A
    virtual void            VFunc2B();       // 2B
    virtual void            VFunc2C();       // 2C
    virtual SubObj_1488420* GetSubObj168();  // 2D (0x168)
};

struct Table_1488420
{
    bool Lookup(void** a_key, Host_1488420* a_out);  // callee at 0x148d460, declared only
};

struct Obj_1488420
{
    std::uint64_t     unk00;    // 00
    InnerObj_1488420* inner08;  // 08
    std::uint64_t     unk10;    // 10
    SpinLock_1488420  lock18;   // 18
    Table_1488420     table20;  // 20
};
static_assert(offsetof(Obj_1488420, inner08) == 0x08, "Obj_1488420::inner08 offset");
static_assert(offsetof(Obj_1488420, lock18) == 0x18, "Obj_1488420::lock18 offset");
static_assert(offsetof(Obj_1488420, table20) == 0x20, "Obj_1488420::table20 offset");

// Clears a_out and, when a_target differs from inner08's target, copies matching references from table20 under lock18.
void Function1488420(Obj_1488420* a_self, void* a_target, ScrapArray_1488420* a_out);  // compared: 0x1488420
