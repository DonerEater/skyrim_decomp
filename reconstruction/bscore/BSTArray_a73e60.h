// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations; the sibling body of BSTArray::Add, fo4-private@1b765c70, by way of the merged 0x3aa130).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: mixed: the body named on the Adapted bodies line is treated as adapted; the copy constructor follows the pinned image listing; AddUninitialized is declared only, and QBuffer follows the merged bscore/BSTArray_3aa130.h.
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140a20000_b_f4.cpp:22 resembles BSTArray::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141200690.cpp:34 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407b0000_0_f4_mbstarray.cpp:68 resembles BSTArray::Add (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSTArray::Add, AddUninitialized, QBuffer: SIBLING(fo4-private@1b765c70, author-permission)
// InitialReserve: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, IAllocatorFunctor, Allocate, Reallocate, Deallocate, _data, _capacity, _size: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); no merged array header has the copy constructor
// BSTArrayAllocatorFunctor: EXE_RTTI STANDIN
// A, T, a_allocator, a_arg, a_capacity, a_copyCount, a_copyFrom, a_count, a_from, a_functor, a_index, a_itemSize, a_newCount, a_oldCount, a_other, a_to, allocator, CopyItems, QSize, item, last, index: GUESS(low) STANDIN
// Adapted bodies: BSTArray::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission), by way of the merged 0x3aa130. The MIT line covers the community declarations, not this body; the merged header bscore/BSTArray_3aa130.h carries the same lines.
#pragma once

#include <cstdint>
#include <new>

// The element count of an engine array and the growth steps all arrays share.
class BSTArrayBase
{
public:
    // How the growth steps reach the storage of the array they work for.
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const = 0;
        virtual bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize) const = 0;
        virtual void Deallocate() const = 0;
        // Owns nothing.
        virtual ~IAllocatorFunctor() {}
    };

    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    bool InitialReserve(const IAllocatorFunctor& a_functor, std::uint32_t a_count, std::uint32_t a_itemSize);             // callee at 0xce09f0
    std::uint32_t AddUninitialized(const IAllocatorFunctor& a_functor, std::uint32_t a_capacity, std::uint32_t a_itemSize);  // callee at 0xce0a20

    std::uint32_t _size;  // 00
};
static_assert(sizeof(BSTArrayBase) == 0x4, "BSTArrayBase size");

// The heap block of an engine array.
class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();   // callee at 0xce0cb0
    ~BSTArrayHeapAllocator();  // callee at 0xce0f30

    // The first item.
    void* QBuffer() { return _data; }

    void*         _data;      // 00
    std::uint32_t _capacity;  // 08
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

// Works on the storage of one array.
template <class A>
struct BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
    // Keeps the storage to work on.
    BSTArrayAllocatorFunctor(A* a_allocator) : allocator(a_allocator) {}
    // Owns nothing.
    ~BSTArrayAllocatorFunctor() override {}
    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const override;
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize) const override;
    void Deallocate() const override;

    A* allocator;  // 08
};

// An engine array that can be copied.
template <class T, class A>
class BSTArray : public A, public BSTArrayBase
{
public:
    // Makes room for all items of a_other and appends a copy of each.
    BSTArray(const BSTArray& a_other)
    {
        InitialReserve(BSTArrayAllocatorFunctor<A>(this), a_other._size, sizeof(T));
        if (a_other._size != 0) {
            const T* item = static_cast<const T*>(a_other._data);
            const T* const last = item + a_other._size;
            for (; item != last; ++item) {
                Add(*item);
            }
        }
    }

    ~BSTArray();  // callee at 0x1c6510

    // Takes over copies of the items of a_other.
    BSTArray& operator=(const BSTArray& a_other)
    {
        CopyItems(a_other, *this);
        return *this;
    }

    static void CopyItems(const BSTArray& a_from, BSTArray& a_to);  // callee at 0x581c10

    // Appends a copy of a_arg; returns its index, or 0xFFFFFFFF when there is no room.
    std::uint32_t Add(const T& a_arg)
    {
        std::uint32_t index = AddUninitialized(BSTArrayAllocatorFunctor<A>(this), A::_capacity, sizeof(T));
        if (index != 0xFFFFFFFF) {
            T* item = static_cast<T*>(A::QBuffer()) + index;
            new (item) T(a_arg);
        }
        return index;
    }

    // How many items there are.
    std::uint32_t QSize() const { return _size; }

    // The item at a_index.
    const T& operator[](std::uint32_t a_index) const { return static_cast<const T*>(A::_data)[a_index]; }
};
