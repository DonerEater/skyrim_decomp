// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SpinLock14889d0, SpinLockGuard14889d0, Host14889d0, SubObj14889d0, InnerObj14889d0, Table14889d0, Obj14889d0, Free630200, Lookup148d460, Function14889d0: GUESS(low) STANDIN
// GetCurrentThreadId: Windows API name
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

struct SpinLock14889d0
{
    std::uint32_t threadId00;  // 00
    long          count04;     // 04
};
static_assert(sizeof(SpinLock14889d0) == 0x08, "SpinLock14889d0 size");

struct SpinLockGuard14889d0
{
    // 0x14889d0 external constructor
    explicit SpinLockGuard14889d0(SpinLock14889d0* a_lock);  // 0x199fa0

    // 0x14889d0 inlined destructor
    ~SpinLockGuard14889d0()
    {
        SpinLock14889d0* const target = lock;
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

    SpinLock14889d0* lock;  // 00
};

void Free630200(void* a_memory);  // 0x630200

struct Host14889d0
{
    // 0x14889d0 inlined constructor
    Host14889d0()
        : kind00(0)
        , unk04(0)
    {
    }

    // 0x14889d0 inlined destructor
    ~Host14889d0()
    {
        if (kind00 == 1) {
            Free630200(data08);
        }
    }

    std::int32_t  kind00;  // 00
    std::uint32_t unk04;   // 04
    void*         data08;  // 08
};
static_assert(sizeof(Host14889d0) == 0x10, "Host14889d0 size");

struct SubObj14889d0
{
    virtual void  VFunc00();  // 00
    virtual void  VFunc08();  // 08
    virtual void  VFunc10();  // 10
    virtual void* GetTarget18();  // 18
};

struct InnerObj14889d0
{
    virtual void           VFunc00();  // 00
    virtual void           VFunc01();  // 01
    virtual void           VFunc02();  // 02
    virtual void           VFunc03();  // 03
    virtual void           VFunc04();  // 04
    virtual void           VFunc05();  // 05
    virtual void           VFunc06();  // 06
    virtual void           VFunc07();  // 07
    virtual void           VFunc08();  // 08
    virtual void           VFunc09();  // 09
    virtual void           VFunc0A();  // 0A
    virtual void           VFunc0B();  // 0B
    virtual void           VFunc0C();  // 0C
    virtual void           VFunc0D();  // 0D
    virtual void           VFunc0E();  // 0E
    virtual void           VFunc0F();  // 0F
    virtual void           VFunc10();  // 10
    virtual void           VFunc11();  // 11
    virtual void           VFunc12();  // 12
    virtual void           VFunc13();  // 13
    virtual void           VFunc14();  // 14
    virtual void           VFunc15();  // 15
    virtual void           VFunc16();  // 16
    virtual void           VFunc17();  // 17
    virtual void           VFunc18();  // 18
    virtual void           VFunc19();  // 19
    virtual void           VFunc1A();  // 1A
    virtual void           VFunc1B();  // 1B
    virtual void           VFunc1C();  // 1C
    virtual void           VFunc1D();  // 1D
    virtual void           VFunc1E();  // 1E
    virtual void           VFunc1F();  // 1F
    virtual void           VFunc20();  // 20
    virtual void           VFunc21();  // 21
    virtual void           VFunc22();  // 22
    virtual void           VFunc23();  // 23
    virtual void           VFunc24();  // 24
    virtual void           VFunc25();  // 25
    virtual void           VFunc26();  // 26
    virtual void           VFunc27();  // 27
    virtual void           VFunc28();  // 28
    virtual void           VFunc29();  // 29
    virtual void           VFunc2A();  // 2A
    virtual void           VFunc2B();  // 2B
    virtual void           VFunc2C();  // 2C
    virtual SubObj14889d0* GetSubObj168();  // 2D (0x168)
};

struct Table14889d0
{
    bool Lookup148d460(void** a_key, Host14889d0* a_out);  // 0x148d460
};

struct Obj14889d0
{
    bool Function14889d0(void* a_target);  // compared: 0x14889d0

    std::uint8_t     unk00[0x08];  // 00
    InnerObj14889d0* inner08;      // 08
    std::uint8_t     unk10[0x08];  // 10
    SpinLock14889d0  lock18;       // 18
    Table14889d0     table20;      // 20
};
static_assert(offsetof(Obj14889d0, inner08) == 0x08, "Obj14889d0::inner08 offset");
static_assert(offsetof(Obj14889d0, lock18) == 0x18, "Obj14889d0::lock18 offset");
static_assert(offsetof(Obj14889d0, table20) == 0x20, "Obj14889d0::table20 offset");
