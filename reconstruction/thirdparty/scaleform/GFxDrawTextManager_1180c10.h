// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (community declarations through the shared headers thirdparty/scaleform/GRefCountImpl.h and bsscaleform/GMemoryHeap.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// GRefCountImpl, GRefCountImpl::Release: declared and labelled in the included thirdparty/scaleform/GRefCountImpl.h
// GMemoryHeap, GMemoryHeap::Free, g_globalHeap: declared and labelled in the included bsscaleform/GMemoryHeap.h
// GFxDrawTextManager_1180c10, RefCountCore_1180c10, StateBase_1180c10, DrawTextImpl_1180c10, Ptr_1180c10: GUESS(low) STANDIN
// UnsharedObject_1180c10, Resource_1180c10, DisplayContext_1180c10, StringBuffer_1180c10, String_1180c10, Listener_1180c10: GUESS(low) STANDIN
// UnsharedObject_1180c10::Release, Resource_1180c10::Release, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Notify, object: GUESS(low)
// refCount, unk0C, size, bits, unk00, unk08, unk10, unk18, unk20, unk28, context, unk328, name, unk368, impl, listener, notify: GUESS(low)
// cxform, matrix, unk2F0, unk330, unk350: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bsscaleform/GMemoryHeap.h"
#include "thirdparty/scaleform/GRefCountImpl.h"

// An object counted without atomic updates.
struct UnsharedObject_1180c10
{
    void Release();  // callee at 0xcf3270
};

// A loaded resource.
struct Resource_1180c10
{
    void Release();  // callee at 0xd07fb0
};

// An owning pointer that releases its object when it goes away.
template <class T>
struct Ptr_1180c10
{
    ~Ptr_1180c10()
    {
        if (object) {
            object->Release();
        }
    }

    T* object;  // 00
};

// The render state used while drawing, destroyed out of line.
struct DisplayContext_1180c10
{
    ~DisplayContext_1180c10();

    void*        cxform;           // 00
    void*        matrix;           // 08
    std::uint8_t unk10[0x2e0];     // 10
    void*        unk2F0;           // 2F0
};
static_assert(sizeof(DisplayContext_1180c10) == 0x2f8, "display context size");

// The shared text block of a string: a size, a count of owners, then the text.
struct StringBuffer_1180c10
{
    std::size_t size;      // 00
    long        refCount;  // 08
};

// A string whose low two bits of the buffer address carry flags.
struct String_1180c10
{
    ~String_1180c10()
    {
        StringBuffer_1180c10* buffer = reinterpret_cast<StringBuffer_1180c10*>(bits & ~std::uintptr_t(3));
        // The owner count drops atomically; the last owner frees the buffer.
        if (_InterlockedDecrement(&buffer->refCount) == 0) {
            g_globalHeap->Free(buffer);
        }
    }

    std::uintptr_t bits;  // 00
};

// The drawing state the manager owns.
struct DrawTextImpl_1180c10
{
    static void operator delete(void* a_block) { g_globalHeap->Free(a_block); }

    Ptr_1180c10<GRefCountImpl>          unk00;    // 00
    Ptr_1180c10<Resource_1180c10>       unk08;    // 08
    Ptr_1180c10<UnsharedObject_1180c10> unk10;    // 10
    Ptr_1180c10<UnsharedObject_1180c10> unk18;    // 18
    Ptr_1180c10<UnsharedObject_1180c10> unk20;    // 20
    Ptr_1180c10<GRefCountImpl>          unk28;    // 28
    DisplayContext_1180c10              context;  // 30
    Ptr_1180c10<GRefCountImpl>          unk328;   // 328
    std::uint8_t                        unk330[0x18];  // 330
    String_1180c10                      name;     // 348
    std::uint8_t                        unk350[0x18];  // 350
    Ptr_1180c10<GRefCountImpl>          unk368;   // 368
};
static_assert(sizeof(DrawTextImpl_1180c10) == 0x370, "draw text state size");

// The counted base, destroyed out of line.
struct RefCountCore_1180c10
{
    virtual ~RefCountCore_1180c10();

    std::int32_t refCount;  // 08
    std::int32_t unk0C;     // 0C
};

struct StateBase_1180c10
{
    virtual ~StateBase_1180c10() {}
};

struct Listener_1180c10
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Notify();  // 08
};

struct GFxDrawTextManager_1180c10 : RefCountCore_1180c10, StateBase_1180c10
{
    static void operator delete(void* a_block) { g_globalHeap->Free(a_block); }

    ~GFxDrawTextManager_1180c10() override;  // compared: 0x1180c10 (scalar deleting destructor)

    DrawTextImpl_1180c10* impl;      // 18
    Listener_1180c10*     listener;  // 20
    bool                  notify;    // 28
};
static_assert(sizeof(GFxDrawTextManager_1180c10) == 0x30, "manager size");
