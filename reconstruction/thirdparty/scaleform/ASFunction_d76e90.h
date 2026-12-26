// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MemoryHeap_d76e90, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, Free, gGlobalHeap_d76e90, GCObject_d76e90, unk00, refCount, ReleaseInternal, Release, RefPairBase_d76e90, ptr00, ptr08, flags10, unk11, GCPtr_d76e90, ptr, CounterObj_d76e90, CounterPtr_d76e90, StringNode_d76e90, ReleaseNode, StringPtr_d76e90, node, Member30_d76e90, CharHandle_d76e90, CharHandlePtr_d76e90, ASFunction_d76e90, gcPtr18, counter20, str28, member30, handle60, unk68, EmitDelete_d76e90: GUESS(low)
#pragma once

#include <cstdint>

class MemoryHeap_d76e90
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Free(void* a_ptr);
};

extern MemoryHeap_d76e90* gGlobalHeap_d76e90;

struct GCObject_d76e90
{
    void ReleaseInternal();

    // Decrements the non-zero ref count and triggers GC release handling.
    inline void Release()
    {
        if ((refCount & 0x3FFFFFFU) != 0) {
            --refCount;
            ReleaseInternal();
        }
    }

    std::uint8_t  unk00[0x10];  // 00
    std::uint32_t refCount;     // 10
};

struct RefPairBase_d76e90
{
    // Releases whichever of the two GC object pointers are marked owned.
    ~RefPairBase_d76e90()
    {
        if ((flags10 & 2) == 0 && ptr00 != nullptr) {
            ptr00->Release();
        }
        ptr00 = nullptr;
        if ((flags10 & 1) == 0 && ptr08 != nullptr) {
            ptr08->Release();
        }
        ptr08 = nullptr;
    }

    GCObject_d76e90* ptr00;     // 00
    GCObject_d76e90* ptr08;     // 08
    std::uint8_t     flags10;   // 10
    std::uint8_t     unk11[7];  // 11
};

struct GCPtr_d76e90
{
    // Releases the held GC object pointer if non-null.
    ~GCPtr_d76e90()
    {
        if (ptr != nullptr) {
            ptr->Release();
        }
    }

    GCObject_d76e90* ptr;  // 00
};

struct CounterObj_d76e90
{
    std::int32_t refCount;  // 00
};

struct CounterPtr_d76e90
{
    // Decrements the counter and frees the block when it reaches zero.
    ~CounterPtr_d76e90()
    {
        CounterObj_d76e90* const p = ptr;
        if (p != nullptr && --p->refCount == 0) {
            gGlobalHeap_d76e90->Free(p);
        }
    }

    CounterObj_d76e90* ptr;  // 00
};

struct StringNode_d76e90
{
    void ReleaseNode();

    std::uint8_t  unk00[0x10];  // 00
    std::uint32_t refCount;     // 10
};

struct StringPtr_d76e90
{
    // Decrements the string node reference count and releases it on zero.
    ~StringPtr_d76e90()
    {
        StringNode_d76e90* const n = node;
        if (--n->refCount == 0) {
            n->ReleaseNode();
        }
    }

    StringNode_d76e90* node;  // 00
};

struct Member30_d76e90
{
    ~Member30_d76e90();

    std::uint8_t unk00[0x30];  // 00
};

struct CharHandle_d76e90
{
    ~CharHandle_d76e90();

    std::int32_t refCount;  // 00
};

struct CharHandlePtr_d76e90
{
    // Releases the character handle when its reference count drops to zero or below.
    ~CharHandlePtr_d76e90()
    {
        CharHandle_d76e90* const p = ptr;
        if (p != nullptr) {
            --p->refCount;
            if (p->refCount <= 0) {
                p->~CharHandle_d76e90();
                gGlobalHeap_d76e90->Free(p);
            }
        }
    }

    CharHandle_d76e90* ptr;  // 00
};

struct ASFunction_d76e90 : public RefPairBase_d76e90
{
    // Frees the function object via the global memory heap.
    static void operator delete(void* a_ptr)
    {
        gGlobalHeap_d76e90->Free(a_ptr);
    }

    GCPtr_d76e90         gcPtr18;    // 18
    CounterPtr_d76e90    counter20;  // 20
    StringPtr_d76e90     str28;      // 28
    Member30_d76e90      member30;   // 30
    CharHandlePtr_d76e90 handle60;   // 60
    std::uint64_t        unk68;      // 68
};

// Emission helper, not compared: deleting ASFunction_d76e90 emits its scalar deleting destructor.
void EmitDelete_d76e90(ASFunction_d76e90* a_fn);
