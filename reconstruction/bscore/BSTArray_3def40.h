// Source exposure: mixed (community headers; sibling sources; sibling symbol map; the pinned image listing).
// Code origin: adapted from the merged array headers and the cited sibling bodies, checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTArray::Add, AddUninitialized and ConstructItems, from the merged bsscript/SkyrimVM_9d96a0.h; BSTArray::~BSTArray and BSTArray::Clear, from the merged bscore/BSTArray.h; BSTArray::DestructItems, after f4g_140400c00.cpp:174 (CC0-1.0); BSTArrayAllocatorFunctor, from the merged bscore/BSTArray_73c7e0.h; BSTArray::Reserve, after the merged bscore/BSTArray2d3e00.h; BSTArrayHeapAllocator::QBuffer, from the merged bscore/BSTArray_3aa130.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140690000_5_o2.cpp:45 (BSTArray::Clear and DestructItems)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142520000_4_f4_mbstarray.cpp:444
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_d_o2.cpp:939 ForEachTopicFunctor::operator()
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140400c00.cpp:174 (BSTArray::DestructItems)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_a_f2.cpp:131
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405f0000_1_f4.cpp:146
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (the name QBuffer, through the merged bscore/BSTArray_3aa130.h)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400b3df0.cpp:27 resembles BSTArrayAllocatorFunctor::Reallocate (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403cae20.cpp:125 resembles BSTArray::~BSTArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424f0000_c_o2.cpp:417 resembles BSTArray::data (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSTArray::operator[] resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:469 (not opened while drafting; nothing was adapted from it; MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140f2c800.cpp:41 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d20000_4_o2.cpp:1104 resembles BSTArray::begin (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d20000_4_o2.cpp:1105 resembles BSTArray::end (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140030000_0_f4_mbstarray.cpp:221 resembles BSTArray::Add (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141340000_2_f4.cpp:46 resembles BSTArray::Clear (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140240000_1_f4.cpp:103 resembles BSTArray::clear (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141030000_4_o2.cpp:43 resembles BSTArray::ConstructItems (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b70000_0_f5_mbsfixedstring-bsscraparray-bstarray.cpp:270 resembles BSTArray::DestructItems (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142560000_a_o2_mnipoint3.cpp:32 resembles BSTArray::Reserve (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142560000_d_o2_mbstarray.cpp:208 resembles BSTArray::Reserve (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSTArrayNoIndex, BSTArray::Reserve, BSTArrayHeapAllocator::Free, BSTArrayHeapAllocator::unk*, BSTArrayBase::unk*, BSTArrayAllocatorFunctor::functorOwner, BSScrapArrayAllocator::Free, a_functor, a_capacity, Allocator, a_allocator, a_other, a_item, a_array, a_first, a_copies, item, first, BSTArrayHeapAllocator::Allocate, BSTArrayHeapAllocator::Reallocate, BSTArrayHeapAllocator::Deallocate, BSTArrayAllocatorFunctor::Allocate, BSTArrayAllocatorFunctor::Reallocate, BSTArrayAllocatorFunctor::Deallocate, BSScrapArrayAllocator::allocator: GUESS(low)
// BSTArrayHeapAllocator, BSTArrayBase, BSTArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayHeapAllocator::_data, BSTArrayHeapAllocator::_capacity, BSTArrayBase::IAllocatorFunctor, IAllocatorFunctor::Allocate, IAllocatorFunctor::Reallocate, IAllocatorFunctor::Deallocate, BSTArrayBase::_size, BSScrapArrayAllocator, BSScrapArrayAllocator::_data, BSScrapArrayAllocator::_capacity, BSScrapArrayAllocator::unk*, BSTArray::size, BSTArray::data, BSTArray::begin, BSTArray::end, BSTArray::clear, a_num, a_elemSize, a_minNewSizeInItems, a_frontCopyCount, a_shiftCount, a_backCopyCount, a_pos, a_count, BSTArrayAllocatorFunctor, i, a_newCapacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayHeapAllocator::QBuffer: SIBLING(fo4-private@1b765c70, author-permission)
// BSTArrayBase::AddUninitialized, BSTArrayBase::SetAllocSize, BSTArray::Add, BSTArray::ConstructItems: SYMBOLS(tesv-2013-map)
// BSTArray::Clear, BSTArray::CopyTo, BSTArray::ForEach, BSTArray::DestructItems, BSScrapArray, index: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

// The index of an element that is not there.
constexpr std::uint32_t BSTArrayNoIndex = 0xFFFFFFFF;

// The heap block of an array.
class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();   // callee at 0xce0cb0
    ~BSTArrayHeapAllocator();  // callee at 0xce0f30

    bool Allocate(std::uint32_t a_num, std::uint32_t a_elemSize);
    bool Reallocate(std::uint32_t a_minNewSizeInItems, std::uint32_t a_frontCopyCount, std::uint32_t a_shiftCount, std::uint32_t a_backCopyCount, std::uint32_t a_elemSize);
    void Deallocate();
    void Free();  // callee at 0xce0ed0

    // The elements.
    void* QBuffer() { return _data; }

    void*         _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t unk0C;      // 0C
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

// The element count of an array and the growth step all arrays share.
class BSTArrayBase
{
public:
    // How the growth step reaches the storage of the array it works for.
    struct IAllocatorFunctor
    {
        virtual bool Allocate(std::uint32_t a_num, std::uint32_t a_elemSize) = 0;  // 00
        virtual bool Reallocate(std::uint32_t a_minNewSizeInItems, std::uint32_t a_frontCopyCount, std::uint32_t a_shiftCount,
            std::uint32_t a_backCopyCount, std::uint32_t a_elemSize) = 0;  // 01
        virtual void Deallocate() = 0;  // 02
        // Owns nothing.
        virtual ~IAllocatorFunctor() {}  // 03
    };

    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    // Makes room for one more element; returns its index, or BSTArrayNoIndex when there is no room.
    std::uint32_t AddUninitialized(const IAllocatorFunctor& a_functor, std::uint32_t a_capacity, std::uint32_t a_elemSize);  // callee at 0xce0a20

    // Makes room for a number of elements; false without memory.
    bool SetAllocSize(const IAllocatorFunctor& a_functor, std::uint32_t a_capacity, std::uint32_t a_newCapacity, std::uint32_t a_elemSize);  // callee at 0xce0c10

    std::uint32_t _size;  // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(BSTArrayBase) == 0x8, "BSTArrayBase size");

// Works on the storage of one array.
template <class Allocator>
struct BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
    // Keeps the storage to work on.
    explicit BSTArrayAllocatorFunctor(Allocator* a_allocator) : functorOwner(a_allocator) {}

    bool Allocate(std::uint32_t a_num, std::uint32_t a_elemSize) override { return functorOwner->Allocate(a_num, a_elemSize); }
    bool Reallocate(std::uint32_t a_minNewSizeInItems, std::uint32_t a_frontCopyCount, std::uint32_t a_shiftCount,
        std::uint32_t a_backCopyCount, std::uint32_t a_elemSize) override
    {
        return functorOwner->Reallocate(a_minNewSizeInItems, a_frontCopyCount, a_shiftCount, a_backCopyCount, a_elemSize);
    }
    void Deallocate() override { functorOwner->Deallocate(); }

    Allocator* functorOwner;  // 08
};

// The block of a scratch array, which keeps the heap it came from.
class BSScrapArrayAllocator
{
public:
    void Free();  // callee at 0xce11f0

    void*         allocator;  // 00
    void*         _data;      // 08
    std::uint32_t _capacity;  // 10
    std::uint32_t unk14;      // 14
};
static_assert(sizeof(BSScrapArrayAllocator) == 0x18, "BSScrapArrayAllocator size");

template <class T>
class BSScrapArray;

// An engine array.
template <class T, class Allocator = BSTArrayHeapAllocator>
class BSTArray : public Allocator, public BSTArrayBase
{
public:
    // Starts empty.
    BSTArray() = default;
    BSTArray(const BSTArray& a_other);  // callee at 0x3ddb70 for std::uint32_t
    // Destroys the elements and gives the block back.
    ~BSTArray() { Clear(); }

    std::uint32_t size() const { return _size; }
    T*            data() const { return static_cast<T*>(this->_data); }
    T&            operator[](std::uint32_t a_pos) const { return data()[a_pos]; }

    // The first element and the place after the last one; both are null when the array is empty.
    T* begin() const { return size() == 0 ? nullptr : data(); }
    T* end() const { return size() == 0 ? nullptr : data() + size(); }

    // Appends a copy of a_item; returns its index, or BSTArrayNoIndex when there is no room.
    std::uint32_t Add(const T& a_item)
    {
        const std::uint32_t index = BSTArrayBase::AddUninitialized(BSTArrayAllocatorFunctor<Allocator>(this), this->_capacity, sizeof(T));
        if (index != BSTArrayNoIndex) {
            ConstructItems(index, 1, a_item);
        }
        return index;
    }

    // Makes room for a number of elements; false without memory.
    bool Reserve(std::uint32_t a_newCapacity)
    {
        return BSTArrayBase::SetAllocSize(BSTArrayAllocatorFunctor<Allocator>(this), this->_capacity, a_newCapacity, sizeof(T));
    }

    // Destroys the elements and gives the block back.
    void Clear()
    {
        if (this->_data) {
            DestructItems(0, size());
            Allocator::Free();
            _size = 0;
        }
    }

    // Destroys the elements and keeps the block.
    void clear()
    {
        if (this->_data) {
            DestructItems(0, size());
            _size = 0;
        }
    }

    // Copies the elements to another array.
    bool CopyTo(BSScrapArray<T>& a_array) const;  // callee at 0x11f6c20 for the nodes of a path

    // Hands every element to the functor until it asks to stop.
    template <class F>
    void ForEach(F& a_functor);  // callee at 0x3dbb90 for topics

private:
    // Constructs a run of copies.
    void ConstructItems(std::uint32_t a_first, std::uint32_t a_copies, const T& a_item)
    {
        T* item = data() + a_first;
        for (std::uint32_t i = 0; i < a_copies; ++i) {
            new (item) T(a_item);
            ++item;
        }
    }

    // Destroys a run of elements.
    void DestructItems(std::uint32_t a_first, std::uint32_t a_count)
    {
        T* const first = data() + a_first;
        for (std::uint32_t i = 0; i < a_count; ++i) {
            first[i].~T();
        }
    }
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

// An array in scratch memory.
template <class T>
class BSScrapArray : public BSTArray<T, BSScrapArrayAllocator>
{
};
static_assert(sizeof(BSScrapArray<void*>) == 0x20, "BSScrapArray size");
