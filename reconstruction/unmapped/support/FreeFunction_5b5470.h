// Source exposure: mixed (community declarations and FO4 PDB name through bscore/MemoryManager.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; allocator accessor from bscore/MemoryManager.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MemoryManager, Allocate, Deallocate, Instance: from bscore/MemoryManager.h, labelled there
// String_5b5470, ButtonList_5b5470, RefCountBase_5b5470, MessageCallback_5b5470, CallbackPtr_5b5470, MessageBoxData_5b5470, g_bodyText_5b5470, g_buttonA_5b5470, g_buttonB_5b5470, QueueMessageBox_5b5470, ShowMessageBox_5b5470: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include <intrin.h>

#include "bscore/MemoryManager.h"

// 16-byte engine string assigned through BSStringT::Set at 0x10d710.
struct String_5b5470 {
    bool Set(const char* a_text, std::uint32_t a_maxLen = 0);  // callee: 0x10d710

    String_5b5470& operator=(const char* a_text)
    {
        Set(a_text, 0);
        return *this;
    }

    char* data;  // 0x00
    std::uint16_t size;  // 0x08
    std::uint16_t capacity;  // 0x0A
};
static_assert(sizeof(String_5b5470) == 0x10, "String_5b5470 size");

// Button label array appended via 0x1447d0.
struct ButtonList_5b5470 {
    void Add(const char* a_label);  // callee: 0x1447d0

    void* data;  // 0x00
    std::uint32_t capacity;  // 0x08
    std::uint32_t size;  // 0x0C
};
static_assert(sizeof(ButtonList_5b5470) == 0x10, "ButtonList_5b5470 size");

// Non-polymorphic intrusive reference-count base initialized before derived vtable setup.
struct RefCountBase_5b5470 {
    RefCountBase_5b5470() : refCount(0) {}

    // volatile: updated through atomic interlocked reference counting
    volatile long refCount;  // 0x00
};

// 0x10-byte reference-counted message box callback with vtable 0x18f49c0.
class MessageCallback_5b5470 : public RefCountBase_5b5470 {
public:
    MessageCallback_5b5470() {}
    virtual ~MessageCallback_5b5470();

    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // the callers that copy a menu entry release the memory this way when the copy fails.
    static void operator delete(void* a_memory, std::size_t a_size) { ::operator delete(a_memory, a_size); }
};
static_assert(offsetof(MessageCallback_5b5470, refCount) == 0x08, "refCount offset");
static_assert(sizeof(MessageCallback_5b5470) == 0x10, "MessageCallback_5b5470 size");

// Intrusive reference-counting pointer to MessageCallback_5b5470.
class CallbackPtr_5b5470 {
public:
    CallbackPtr_5b5470& operator=(MessageCallback_5b5470* a_rhs)
    {
        MessageCallback_5b5470* const old = ptr;
        if (a_rhs != old) {
            if (a_rhs != nullptr) {
                // Atomic increment on shared callback reference count.
                _InterlockedIncrement(&a_rhs->refCount);
            }
            ptr = a_rhs;
            // Atomic decrement on previous callback reference count.
            if (old != nullptr && _InterlockedDecrement(&old->refCount) == 0) {
                delete old;
            }
        }
        return *this;
    }

    MessageCallback_5b5470* ptr;  // 0x00
};
static_assert(sizeof(CallbackPtr_5b5470) == 0x8, "CallbackPtr_5b5470 size");

// 0x50-byte message box payload allocated on MemoryManager and constructed via 0x5821b0.
class MessageBoxData_5b5470 {
public:
    MessageBoxData_5b5470();  // callee: 0x5821b0

    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    std::uint8_t unk00[0x10];  // 0x00
    String_5b5470 bodyText;  // 0x10
    ButtonList_5b5470 buttons;  // 0x20
    std::uint8_t unk30[0x08];  // 0x30
    std::uint32_t unk38;  // 0x38
    CallbackPtr_5b5470 callback;  // 0x40
    std::uint32_t unk48;  // 0x48
};
static_assert(offsetof(MessageBoxData_5b5470, bodyText) == 0x10, "bodyText offset");
static_assert(offsetof(MessageBoxData_5b5470, buttons) == 0x20, "buttons offset");
static_assert(offsetof(MessageBoxData_5b5470, unk38) == 0x38, "unk38 offset");
static_assert(offsetof(MessageBoxData_5b5470, callback) == 0x40, "callback offset");
static_assert(offsetof(MessageBoxData_5b5470, unk48) == 0x48, "unk48 offset");
static_assert(sizeof(MessageBoxData_5b5470) == 0x50, "MessageBoxData_5b5470 size");

extern const char* g_bodyText_5b5470;  // 0x20ae7f8
extern const char* g_buttonA_5b5470;  // 0x20abca8
extern const char* g_buttonB_5b5470;  // 0x20abc90

void QueueMessageBox_5b5470(MessageBoxData_5b5470* a_data);  // callee: 0x962a90

// Allocates and populates a two-button message box payload and queues it for display.
void ShowMessageBox_5b5470();  // compared: 0x5b5470
