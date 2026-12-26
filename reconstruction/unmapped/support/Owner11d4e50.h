// Source exposure: mixed (the pinned image listing; bscore/MemoryManager.h; unmapped/support/Obj17b6a20.h, which draw on community headers and FO4 PDB names).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Owner11d4e50, Target11d4e50, Holder11d4e50, Message11d4e50, BaseMessage11d4e50, MessageRef11d4e50, Function11d4e50, GetTarget, Dispatch, Slot00, Slot01, Slot02, refCount, unk00, unk0C, flag, unk40, ptr: GUESS(low) STANDIN
// MemoryManager: from bscore/MemoryManager.h, labelled there
// Obj17b6a20, g_unk3350a40: from unmapped/support/Obj17b6a20.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/MemoryManager.h"
#include "Obj17b6a20.h"

struct Message11d4e50
{
    Message11d4e50(bool a_flag);  // callee at 0x121b010
    virtual ~Message11d4e50();    // 00

    // Allocates a message instance through MemoryManager.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // volatile: reference count modified via interlocked intrinsics
    volatile long refCount;  // 08
    std::uint32_t unk0C;     // 0C
    bool          flag;      // 10
};
static_assert(sizeof(Message11d4e50) == 0x18, "Message11d4e50 size");

struct BaseMessage11d4e50
{
    virtual ~BaseMessage11d4e50();  // 00

    // volatile: reference count modified via interlocked intrinsics
    volatile long refCount;  // 08
};

template <class T>
struct MessageRef11d4e50
{
    // Wraps a_ptr and increments its intrusive reference count.
    explicit MessageRef11d4e50(T* a_ptr) :
        ptr(a_ptr)
    {
        if (ptr) {
            // atomic: reference count shared between threads
            _InterlockedIncrement(&ptr->refCount);
        }
    }

    // Converting copy constructor that shares ownership of a_other's message.
    template <class U>
    MessageRef11d4e50(const MessageRef11d4e50<U>& a_other) :
        ptr(reinterpret_cast<T*>(a_other.ptr))
    {
        if (ptr) {
            // atomic: reference count shared between threads
            _InterlockedIncrement(&ptr->refCount);
        }
    }

    // Decrements the intrusive reference count and deletes the message when the last reference drops.
    ~MessageRef11d4e50()
    {
        T* const object = ptr;
        if (object) {
            // atomic: reference count shared between threads
            if (_InterlockedDecrement(&object->refCount) == 0) {
                delete object;
            }
        }
    }

    T* ptr;  // 00
};

struct Target11d4e50
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Dispatch(const MessageRef11d4e50<BaseMessage11d4e50>& a_msg);  // 02 (+0x10)
};

struct Holder11d4e50
{
    virtual void           Slot00();
    virtual void           Slot01();
    virtual void           Slot02();
    virtual Target11d4e50* GetTarget(const BSFixedString& a_name);  // 03 (+0x18)
};

struct Owner11d4e50
{
    void Function11d4e50(bool a_flag);  // compared: 0x11d4e50

    std::uint64_t  unk00[0x40 / 8];  // 00
    Holder11d4e50* unk40;            // 40
};
