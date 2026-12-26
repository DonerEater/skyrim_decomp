// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ReleaseNode_4ee980, Base_4ee600, RefObj_4ee600, NiPointer_4ee600, ArrayBase_4ee600, SmallAllocBase_4ee600, SmallAlloc_4ee600, SmallArray_4ee600, Tree_4ee600, Obj_4ee600: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct Tree_4ee600;
void ReleaseNode_4ee980(Tree_4ee600* a_tree, void* a_node);  // 0x4ee980

struct Base_4ee600
{
    ~Base_4ee600();  // 0x11fede0

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(Base_4ee600) == 0x10, "Base_4ee600 size");

struct RefObj_4ee600
{
    virtual ~RefObj_4ee600();  // 00

    // Atomically decrements the reference count and deletes this object when it reaches zero.
    void DecRef()
    {
        // Atomically decrement the reference count and check for last owner.
        if (_InterlockedExchangeAdd(&refCount08, -1) == 1) {
            delete this;
        }
    }

    long refCount08;  // 08
};
static_assert(offsetof(RefObj_4ee600, refCount08) == 0x08, "RefObj_4ee600::refCount08 offset");

template <class T>
struct NiPointer_4ee600
{
    // Releases the owned reference-counted object when non-null.
    ~NiPointer_4ee600()
    {
        T* const old = ptr;
        if (old) {
            old->DecRef();
        }
    }

    T* ptr;  // 00
};
static_assert(sizeof(NiPointer_4ee600<RefObj_4ee600>) == 0x08, "NiPointer_4ee600 size");

struct ArrayBase_4ee600
{
    ~ArrayBase_4ee600();  // 0xce0ca0

    std::uint32_t iSize;  // 00
};
static_assert(sizeof(ArrayBase_4ee600) == 0x04, "ArrayBase_4ee600 size");

struct SmallAllocBase_4ee600
{
    void Deallocate();  // 0xce2900

    std::uint32_t iAllocSize : 31;  // 00
    std::uint32_t bLocal : 1;       // 00
};

template <std::size_t Size>
struct SmallAlloc_4ee600 : public SmallAllocBase_4ee600
{
    // Returns the active buffer pointer (inline storage when bLocal is set, otherwise heap).
    void* QBuffer() { return bLocal ? static_cast<void*>(cLocal) : pBuffer; }

    union
    {
        void* pBuffer;
        char  cLocal[Size];
    };  // 08
};

template <class T, std::size_t Size>
struct SmallArray_4ee600 : public SmallAlloc_4ee600<Size>, public ArrayBase_4ee600
{
    // Destroys a_count elements starting at a_start.
    void DestructItems(std::uint32_t a_start, std::uint32_t a_count)
    {
        T* item = static_cast<T*>(this->QBuffer()) + a_start;
        for (std::uint32_t i = 0; i < a_count; ++i) {
            item->~T();
            ++item;
        }
    }

    // Destroys active elements, frees storage, and resets size to zero.
    ~SmallArray_4ee600()
    {
        if (this->QBuffer()) {
            DestructItems(0, this->iSize);
            this->Deallocate();
            this->iSize = 0;
        }
    }
};

struct Tree_4ee600
{
    // Releases the root node owned by this tree.
    ~Tree_4ee600()
    {
        ReleaseNode_4ee980(this, root00);
    }

    void* root00;  // 00
};

struct Obj_4ee600 : public Base_4ee600
{
    ~Obj_4ee600();  // compared: 0x4ee600

    SmallArray_4ee600<NiPointer_4ee600<RefObj_4ee600>, 0x100> arr10;    // 010
    std::uint64_t                                             unk120;   // 120
    std::uint64_t                                             unk128;   // 128
    std::uint64_t                                             unk130;   // 130
    NiPointer_4ee600<RefObj_4ee600>                           ref138;   // 138
    std::uint64_t                                             unk140;   // 140
    std::uint64_t                                             unk148;   // 148
    std::uint64_t                                             unk150;   // 150
    SmallArray_4ee600<std::uint8_t, 0x40>                     arr158;   // 158
    std::uint64_t                                             unk1A8;   // 1A8
    Tree_4ee600                                               tree1B0;  // 1B0
};
static_assert(offsetof(Obj_4ee600, arr10) == 0x10, "Obj_4ee600::arr10 offset");
static_assert(offsetof(Obj_4ee600, ref138) == 0x138, "Obj_4ee600::ref138 offset");
static_assert(offsetof(Obj_4ee600, arr158) == 0x158, "Obj_4ee600::arr158 offset");
static_assert(offsetof(Obj_4ee600, tree1B0) == 0x1B0, "Obj_4ee600::tree1B0 offset");
