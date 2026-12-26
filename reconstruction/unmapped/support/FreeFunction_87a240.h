// Source exposure: binary-analysis (pinned image listing only; no community or external headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function87a240, RefObj_87a240, RefPtr_87a240, Handle_87a240, Sub18_87a240, Entry38_87a240, Array_87a240, Frame_87a240, Context_87a240, Slice_87a240, Thread_87a240, g_tlsThread6a0, Call_8d8da0, Call_8732d0, Call_872fa0, Call_8eddc0, Slot0, DeleteThis, IncRefCount, DecRefCount, refCount, unk0C, unk10, state14, ptr, handle, f00, f08, f10, first, second, obj30, data, capacity, unk0C_a, size, unk14_a, choices, obj18, base00, unk08_c, offset120, basePtr, offset, unk0C_s, unk00, slice128, a_unused, a_ctx, a_rhs, a_index, a_obj, a_thread, a_flag: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class RefObj_87a240
{
public:
    virtual void Slot0();       // +0x00
    virtual void DeleteThis();  // +0x08

    void IncRefCount()
    {
        // Reference count is updated atomically across threads.
        _InterlockedIncrement(&refCount);
    }

    void DecRefCount()
    {
        // Reference count is updated atomically across threads.
        const long count = _InterlockedDecrement(&refCount);
        if (count == 0) {
            DeleteThis();
        }
    }

    // volatile: updated atomically across threads
    volatile long refCount;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t unk10;     // 10
    std::uint32_t state14;   // 14
};
static_assert(offsetof(RefObj_87a240, refCount) == 0x08, "RefObj_87a240::refCount offset");
static_assert(offsetof(RefObj_87a240, state14) == 0x14, "RefObj_87a240::state14 offset");

struct RefPtr_87a240
{
    RefPtr_87a240& operator=(const RefPtr_87a240& a_rhs)
    {
        if (ptr != a_rhs.ptr) {
            RefObj_87a240* old = ptr;
            RefObj_87a240* incoming = a_rhs.ptr;
            if (incoming) {
                incoming->IncRefCount();
            }
            ptr = incoming;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    RefObj_87a240* ptr;  // 00
};

struct Handle_87a240
{
    Handle_87a240& operator=(const Handle_87a240& a_rhs)
    {
        handle = a_rhs.handle;
        return *this;
    }

    std::uint32_t handle;  // 00
};

struct Sub18_87a240
{
    Handle_87a240 f00;  // 00
    void*         f08;  // 08
    float         f10;  // 10
};
static_assert(sizeof(Sub18_87a240) == 0x18, "Sub18_87a240 size");

struct Entry38_87a240
{
    Sub18_87a240  first;   // 00
    Sub18_87a240  second;  // 18
    RefPtr_87a240 obj30;   // 30
};
static_assert(offsetof(Entry38_87a240, second) == 0x18, "Entry38_87a240::second offset");
static_assert(offsetof(Entry38_87a240, obj30) == 0x30, "Entry38_87a240::obj30 offset");
static_assert(sizeof(Entry38_87a240) == 0x38, "Entry38_87a240 size");

struct Array_87a240
{
    Entry38_87a240& operator[](std::uint32_t a_index)
    {
        return static_cast<Entry38_87a240*>(data)[a_index];
    }

    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C_a;   // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14_a;   // 14
};
static_assert(sizeof(Array_87a240) == 0x18, "Array_87a240 size");

struct Frame_87a240
{
    Array_87a240  choices;  // 00
    RefPtr_87a240 obj18;    // 18
};
static_assert(offsetof(Frame_87a240, obj18) == 0x18, "Frame_87a240::obj18 offset");

struct Context_87a240
{
    std::uintptr_t base00;         // 000
    std::uint64_t  unk08_c[0x23];  // 008..11F
    std::uint32_t  offset120;      // 120
};
static_assert(offsetof(Context_87a240, offset120) == 0x120, "Context_87a240::offset120 offset");

struct Slice_87a240
{
    std::uintptr_t* basePtr;  // 00
    std::uint32_t   offset;   // 08
    std::uint32_t   unk0C_s;  // 0C
};
static_assert(sizeof(Slice_87a240) == 0x10, "Slice_87a240 size");

struct Thread_87a240
{
    std::uint64_t unk00[0x25];  // 000..127
    Slice_87a240  slice128;     // 128
};
static_assert(offsetof(Thread_87a240, slice128) == 0x128, "Thread_87a240::slice128 offset");

extern __declspec(thread) Thread_87a240* g_tlsThread6a0;  // tls+0x6a0

void          Call_8d8da0(RefObj_87a240* a_obj);               // callee at 0x8d8da0
void          Call_8732d0(Thread_87a240* a_thread, bool a_flag); // callee at 0x8732d0
void          Call_872fa0(Thread_87a240* a_thread);            // callee at 0x872fa0
std::uint32_t Call_8eddc0(RefObj_87a240* a_obj);               // callee at 0x8eddc0

void Function87a240(void* a_unused, Context_87a240* a_ctx);  // compared: 0x87a240
