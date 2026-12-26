// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function606750, HeapAlloc_606750, g_heap_606750, g_heapState_606750, String_606750, ButtonList_606750, RefCounted_606750, Callback_606750, CallbackPtr_606750, MessageData_606750, g_msgBody_606750, g_msgButton_606750, ClearOverlay_95b110, QueueMessage_962a90, Finish_607700: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct HeapAlloc_606750
{
    void  InitOnce_cde810(std::uint32_t* a_state);                                   // callee at 0xcde810
    void* Allocate_cde250(std::size_t a_size, std::int32_t a_align, bool a_req);     // callee at 0xcde250
};

extern HeapAlloc_606750 g_heap_606750;       // data at 0x369a810
extern std::uint32_t    g_heapState_606750;  // data at 0x369ac98

inline void* GameAlloc_606750(std::size_t a_size)
{
    if (g_heapState_606750 != 2u) {
        g_heap_606750.InitOnce_cde810(&g_heapState_606750);
    }
    return g_heap_606750.Allocate_cde250(a_size, 0, false);
}

struct String_606750
{
    bool Set_10d710(const char* a_text, std::uint32_t a_maxLen);  // callee at 0x10d710

    char*         data;      // 00
    std::uint16_t len;       // 08
    std::uint16_t capacity;  // 0A
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(String_606750) == 0x10, "String_606750 size");

struct ButtonList_606750
{
    void Append_1447d0(const char* a_text);  // callee at 0x1447d0

    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t size;      // 0C
    std::uint64_t unk10;     // 10
};
static_assert(sizeof(ButtonList_606750) == 0x18, "ButtonList_606750 size");

struct RefCounted_606750
{
    RefCounted_606750() : refCount(0) {}

    long refCount;  // 00
};

struct Callback_606750 : public RefCounted_606750
{
    Callback_606750() {}
    virtual ~Callback_606750();

    static void* operator new(std::size_t a_size) { return GameAlloc_606750(a_size); }
};
static_assert(sizeof(Callback_606750) == 0x10, "Callback_606750 size");

struct CallbackPtr_606750
{
    CallbackPtr_606750& operator=(Callback_606750* a_rhs)
    {
        Callback_606750* const old = ptr;
        if (a_rhs != old) {
            if (a_rhs) {
                // atomic: shared intrusive reference count
                _InterlockedIncrement(&a_rhs->refCount);
            }
            ptr = a_rhs;
            // atomic: shared intrusive reference count
            if (old && _InterlockedDecrement(&old->refCount) == 0) {
                delete old;
            }
        }
        return *this;
    }

    Callback_606750* ptr;  // 00
};
static_assert(sizeof(CallbackPtr_606750) == 0x08, "CallbackPtr_606750 size");

struct MessageData_606750
{
    MessageData_606750();  // callee at 0x5821b0

    static void* operator new(std::size_t a_size) { return GameAlloc_606750(a_size); }

    void*              vtable00;  // 00
    bool               unk08;     // 08
    bool               unk09;     // 09
    std::uint16_t      unk0A;     // 0A
    std::uint32_t      unk0C;     // 0C
    String_606750      body;      // 10
    ButtonList_606750  buttons;   // 20
    std::uint32_t      type;      // 38
    std::int32_t       cancelId;  // 3C
    CallbackPtr_606750 callback;  // 40
    std::uint32_t      depth;     // 48
    std::uint32_t      unk4C;     // 4C
};
static_assert(offsetof(MessageData_606750, body) == 0x10, "MessageData_606750::body offset");
static_assert(offsetof(MessageData_606750, buttons) == 0x20, "MessageData_606750::buttons offset");
static_assert(offsetof(MessageData_606750, type) == 0x38, "MessageData_606750::type offset");
static_assert(offsetof(MessageData_606750, callback) == 0x40, "MessageData_606750::callback offset");
static_assert(offsetof(MessageData_606750, depth) == 0x48, "MessageData_606750::depth offset");
static_assert(sizeof(MessageData_606750) == 0x50, "MessageData_606750 size");

extern const char* g_msgBody_606750;    // data at 0x20ae810
extern const char* g_msgButton_606750;  // data at 0x20abc78

void ClearOverlay_95b110(void* a_arg1, void* a_arg2);  // callee at 0x95b110
void QueueMessage_962a90(MessageData_606750* a_msg);   // callee at 0x962a90
void Finish_607700(std::uint32_t a_a, std::uint32_t a_b);  // callee at 0x607700

void Function606750(void* a_arg1, void* a_arg2, std::uint32_t a_show);  // compared: 0x606750
