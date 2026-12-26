// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GASAsFunctionObject: CRASHLOGGER_PDB(59818@2026.10.24)
// MemoryHeap_d16440, g_globalHeap_d16440, Handle_d16440, HandlePtr_d16440, RefTarget_d16440, RefPtr_d16440, HeapBuf_d16440, SubObj_d16440, StringNode_d16440, StringHandle_d16440, InterfaceBase_d16440, ObjectBase_d16440, FunctionBase_d16440, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Free, Release, ReleaseNode, refCount, refCount10, ptr, data, data00, size08, unk00, unk08, unk10, unk14, unk28, node, handle70, ptr78, buf80, subA0, strC0, unkC8, a_ptr: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class MemoryHeap_d16440
{
public:
    virtual void Slot00() = 0;
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void Slot04() = 0;
    virtual void Slot05() = 0;
    virtual void Slot06() = 0;
    virtual void Slot07() = 0;
    virtual void Slot08() = 0;
    virtual void Slot09() = 0;
    virtual void Slot0A() = 0;
    virtual void Slot0B() = 0;
    virtual void Free(void* a_ptr) = 0;
};

extern MemoryHeap_d16440* g_globalHeap_d16440;

struct Handle_d16440
{
    // Destroys the handle contents.
    ~Handle_d16440();

    // Decrements the reference count and frees this handle when non-positive.
    void Release()
    {
        if (--refCount <= 0) {
            this->~Handle_d16440();
            g_globalHeap_d16440->Free(this);
        }
    }

    std::int32_t refCount;  // 0x00
};

struct HandlePtr_d16440
{
    // Initializes the handle pointer.
    HandlePtr_d16440();

    // Releases the owned handle when non-null.
    ~HandlePtr_d16440()
    {
        Handle_d16440* p = ptr;
        if (p != nullptr) {
            p->Release();
        }
    }

    Handle_d16440* ptr;  // 0x00
};

struct RefTarget_d16440
{
    // Releases one reference.
    void Release();
};

struct RefPtr_d16440
{
    // Initializes the pointer.
    RefPtr_d16440();

    // Releases the owned target when non-null.
    ~RefPtr_d16440()
    {
        if (ptr != nullptr) {
            ptr->Release();
        }
    }

    RefTarget_d16440* ptr;  // 0x00
};

struct HeapBuf_d16440
{
    // Initializes the buffer container.
    HeapBuf_d16440();

    // Frees the buffer back to the global heap.
    ~HeapBuf_d16440()
    {
        g_globalHeap_d16440->Free(data);
    }

    void*        data;         // 0x00
    std::uint8_t unk08[0x18];  // 0x08
};
static_assert(sizeof(HeapBuf_d16440) == 0x20, "HeapBuf_d16440 size");

struct SubObj_d16440
{
    // Initializes the sub-object.
    SubObj_d16440();

    // Destroys the sub-object.
    ~SubObj_d16440();

    void*        data00;       // 0x00
    std::size_t  size08;       // 0x08
    std::uint8_t unk10[0x10];  // 0x10
};
static_assert(sizeof(SubObj_d16440) == 0x20, "SubObj_d16440 size");

struct StringNode_d16440
{
    // Releases this string node back to its string manager.
    void ReleaseNode();

    // Decrements the reference count and releases this node when zero.
    void Release()
    {
        if (--refCount == 0) {
            ReleaseNode();
        }
    }

    std::uint8_t  unk00[0x10];  // 0x00
    std::uint32_t refCount;     // 0x10
};
static_assert(offsetof(StringNode_d16440, refCount) == 0x10, "refCount offset");

struct StringHandle_d16440
{
    // Initializes the interned string handle.
    StringHandle_d16440();

    // Releases the interned string node on destruction.
    ~StringHandle_d16440()
    {
        node->Release();
    }

    StringNode_d16440* node;  // 0x00
};

class InterfaceBase_d16440
{
public:
    // Constructs the secondary interface sub-object.
    InterfaceBase_d16440();

    // Resets the secondary interface vftable on destruction.
    virtual ~InterfaceBase_d16440() {}
};

class ObjectBase_d16440
{
public:
    // Constructs the base object.
    ObjectBase_d16440();

    virtual ~ObjectBase_d16440();

    std::uint8_t  unk08[0x08];  // 0x08
    std::uint32_t refCount10;   // 0x10
    std::uint8_t  unk14[0x0C];  // 0x14
};
static_assert(sizeof(ObjectBase_d16440) == 0x20, "ObjectBase_d16440 size");

class FunctionBase_d16440 : public ObjectBase_d16440, public InterfaceBase_d16440
{
public:
    // Constructs the intermediate function base.
    FunctionBase_d16440();

    // Resets both vftables before chaining to ObjectBase_d16440::~ObjectBase_d16440.
    ~FunctionBase_d16440() override {}

    std::uint8_t unk28[0x48];  // 0x28
};
static_assert(sizeof(FunctionBase_d16440) == 0x70, "FunctionBase_d16440 size");

class GASAsFunctionObject : public FunctionBase_d16440
{
public:
    // Constructs the function object so the compiler emits its vftable and deleting destructor.
    GASAsFunctionObject();

    // Frees heap-allocated instances back to the global heap.
    static void operator delete(void* a_ptr)
    {
        g_globalHeap_d16440->Free(a_ptr);
    }

    HandlePtr_d16440    handle70;  // 0x70
    RefPtr_d16440       ptr78;     // 0x78
    HeapBuf_d16440      buf80;     // 0x80
    SubObj_d16440       subA0;     // 0xA0
    StringHandle_d16440 strC0;     // 0xC0
    std::uint64_t       unkC8;     // 0xC8
};
static_assert(offsetof(GASAsFunctionObject, handle70) == 0x70, "handle70 offset");
static_assert(offsetof(GASAsFunctionObject, ptr78) == 0x78, "ptr78 offset");
static_assert(offsetof(GASAsFunctionObject, buf80) == 0x80, "buf80 offset");
static_assert(offsetof(GASAsFunctionObject, subA0) == 0xA0, "subA0 offset");
static_assert(offsetof(GASAsFunctionObject, strC0) == 0xC0, "strC0 offset");
static_assert(sizeof(GASAsFunctionObject) == 0xD0, "GASAsFunctionObject size");
