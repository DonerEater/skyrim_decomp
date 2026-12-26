// Source exposure: mixed (community declarations; sibling sources; the executable's run-time type information; the pinned image listing).
// Code origin: shared declarations of the units that include this file; the accessors follow CommonLibSSE-NG, the other members the sources under Adapted bodies, corrected to the pinned image listing; names as labelled below
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1426f0000_c_o2.cpp:829 (the names of the array members that make and end items)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: LicenseRef-Author-Permission
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (BSTArray::Add, through the merged bsshader/BSImagespaceShader_14f43e0.h)
// Adapted bodies: BSTArray::operator[], begin and end follow CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:469 (MIT); BSTSmallArrayHeapAllocator::data follows :190 there; BSTArray::Resize from the merged bscore/BSTArray_4f3df0.cpp, the same logic as f4blk_142530000_6_o2.cpp:618 (CC0-1.0); BSTArray::Clear from the merged bscore/BSTArray.h, BSTArray::DestroyItems and BSTArray::~BSTArray from the array destructor in bscore/BSTArray_585690.h; BSTArray::ReserveAdditional from unmapped/represented/BSTArrayReserve.cpp; BSTArray::Add and BSTArrayAllocatorFunctor from the merged bsshader/BSImagespaceShader_14f43e0.h, which credits Add to fo4-private (author-permission); BSTArray::Swap, Find, RemoveAll, RemoveAt, RemoveFast, ForEach, QItemPtr, QBegin, QEnd and BSTArrayIterator from the sibling sources cited for them (CC0-1.0); BSTSmallArray::Clear from the destructor in the merged bscore/BSTSmallArray_19aa30.h, without the element destructors
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142530000_6_o2.cpp:618 (BSTArray::Resize)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424e0000_c_f4.cpp:320 (BSTArray::Swap)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140210000_f_o2.cpp:57 (BSTArray::Find)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140700000_6_o2.cpp:1326 (BSTArray::RemoveAt, BSTArray::RemoveAll, which is called Clear there)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_4_f4.cpp:623 (BSTArray::RemoveFast, QItemPtr, QBegin, QEnd and BSTArrayIterator)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141410000_e_f4_mbstarray.cpp:277 (the copy constructor and destructor of BSTArrayIterator)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140590000_2_o2.cpp:1467 (BSTArray::ForEach)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14011b8c0.cpp:142 resembles BSTArrayConstIterator::operator* (found by the origin check, not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14011b8c0.cpp:143 resembles BSTArrayConstIterator::operator++ (found by the origin check, not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_4_f4.cpp:681 (BSTArrayIterator::operator*)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_4_f4.cpp:683 (BSTArrayIterator::operator++)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424f0000_c_o2.cpp:417 resembles BSTArray::data (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140f2c800.cpp:41 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1409c0000_8_o2.cpp:775 resembles BSTArray::begin (found by the origin check, not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1409c0000_8_o2.cpp:776 resembles BSTArray::end (named by the origin check after the code was written; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140020000_6_o2.cpp:479 (BSTArray::Find)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1413f0000_b_o2.cpp:561 resembles BSTArray::ForEach (found by the origin check, not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ca0000_b_f4_mbstarray.cpp:83 resembles BSTArray::Add (named by the origin check after the code was written; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403e41e0.cpp:663 resembles BSTArray::Swap (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140020000_8_f4.cpp:359 resembles BSTArray::RemoveAt (named by the origin check after the code was written; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140a3d8e0.cpp:18 resembles BSTArray::IndexOf (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_a_f4_mbsscraparray-bstarray.cpp:109 resembles BSTArray::DestroyItems (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403f9830.cpp:152 resembles BSTSmallArray::operator[] (named by the origin check after the code was written; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140bd6ed0.cpp:249 resembles BSTSmallArray::begin (named by the origin check after the code was written; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140da19f0.cpp:387 resembles BSTSmallArray::Clear (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Community source: BSTArray::~BSTArray resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:427 (named by the origin check after the code was written; MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403cae20.cpp:125 resembles BSTArray::~BSTArray (named by the origin check after the code was written; CC0-1.0)
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BSTArrayAllocatorFunctor: EXE_RTTI
// BSScrapArray, BSScrapArrayAllocator, BSTSmallArray, BSTSmallArrayHeapAllocator, _data, _capacity, _size, _allocator, heap, local, data, size, empty, begin, end, a_pos, BSContainer, ForEachResult, kStop, kContinue, IAllocatorFunctor, Allocate, Reallocate, Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayIterator, m_pItem, aOther, BSTArrayConstIterator, p, QItemPtr, QBegin, QEnd, auiIndex, BSTArrayBase::MoveItems, BSTArray::Swap, BSTArray::Find, BSTArray::RemoveAt, BSTArray::RemoveFast, BSTArray::ForEach, BSTArray::ConstructDefaultItems, BSTArray::DestructItems, other, count: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the merged bscore/BSTArray_1218440.h gives the name DestructItems to the callee at 0x1218440, which the listing of 0x12181d0 uses for the items an array gains
// BSTArray::Add, BSTArrayBase::AddUninitialized: SIBLING(fo4-private@1b765c70, author-permission)
// BSTArray::Resize, BSTArray::Clear: GUESS(low); as in the merged bscore/BSTArray_4f3df0.h and bscore/BSTArray.h
// BSTArray::IndexOf, start, aPos, a_p, a_other, BSTArrayBase::Reserve, BSTArray::ReserveAdditional, BSTArray::RemoveAll, BSTArray::DestroyItems, BSTArrayHeapAllocator::Grow, BSTArrayHeapAllocator::Free, BSTSmallArrayHeapAllocator::Free, pAllocator, kNotFound, N, InlineBytes, Arg0, Arg1, Arg2, F, parameters and locals not named above, unk04, unk0C, unk14: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>
#include <utility>

namespace BSContainer
{
    // What a function that is given each element answers.
    enum class ForEachResult
    {
        kStop = 0,
        kContinue = 1
    };
}

// The element count of an engine array and its growth steps.
class BSTArrayBase
{
public:
    // How a growth step reaches the storage of the array it works for.
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const = 0;
        virtual bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize) const = 0;
        virtual void Deallocate() const = 0;
        // Nothing to release.
        virtual ~IAllocatorFunctor() {}
    };

    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    std::uint32_t AddUninitialized(const IAllocatorFunctor& a_allocator, std::uint32_t a_allocSize, std::uint32_t a_itemSize);  // callee at 0xce0a20
    void Reserve(const IAllocatorFunctor& a_allocator, std::uint32_t a_allocSize, std::uint32_t a_newSize, std::uint32_t a_itemSize);  // callee at 0xce0c10
    // Moves a_count items of a_items from index a_from to index a_to.
    void MoveItems(void* a_items, std::uint32_t a_to, std::uint32_t a_from, std::uint32_t a_count, std::uint32_t a_itemSize);  // callee at 0xce0980

    // The number of elements.
    std::uint32_t size() const { return _size; }
    // True when no element is in use.
    bool empty() const { return _size == 0; }

    std::uint32_t _size;  // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(BSTArrayBase) == 0x8, "BSTArrayBase size");

// The heap block of an engine array.
class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();   // callee at 0xce0cb0
    ~BSTArrayHeapAllocator();  // callee at 0xce0f30

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize);  // callee at 0xce0cd0
    bool Grow(std::uint32_t a_count, std::uint32_t a_used, std::uint32_t a_front, std::uint32_t a_shift, std::uint32_t a_itemSize);  // callee at 0xce0d50
    void Free();  // callee at 0xce0ed0

    void*         _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t unk0C;      // 0C
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

// The storage of a scratch array, which keeps the heap it came from.
class BSScrapArrayAllocator
{
public:
    // Starts without a heap or storage.
    BSScrapArrayAllocator() : _allocator(nullptr), _data(nullptr), _capacity(0) {}

    void*         _allocator;  // 00
    void*         _data;       // 08
    std::uint32_t _capacity;   // 10
    std::uint32_t unk14;       // 14
};
static_assert(sizeof(BSScrapArrayAllocator) == 0x18, "BSScrapArrayAllocator size");

// Forwards a growth step's calls to one allocator.
template <class A>
struct BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
    // Remembers the allocator to forward to.
    explicit BSTArrayAllocatorFunctor(A* a_allocator) : pAllocator(a_allocator) {}

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const override;
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize) const override;
    void Deallocate() const override;

    A* pAllocator;  // 08
};

// Steps through the elements of an array without changing them.
template <class T>
struct BSTArrayConstIterator
{
    // Starts at an element, or at nothing.
    explicit BSTArrayConstIterator(const T* a_p) : p(a_p) {}

    const T& operator*() const { return *p; }

    // Steps to the next element.
    BSTArrayConstIterator& operator++()
    {
        ++p;
        return *this;
    }

    bool operator!=(const BSTArrayConstIterator& a_other) const { return p != a_other.p; }

    const T* p;  // 00
};

// A position in an array.
template <class T>
class BSTArrayIterator
{
public:
    // Points at the given element, or at nothing.
    explicit BSTArrayIterator(T* a_item) : m_pItem(a_item) {}

    // Points where the other one points. The cited f4blk_141410000_e file has this constructor and the empty destructor
    // too, and says that its game has out-of-line copies of both; the cited f4blk_140180000_4 file has the destructor.
    BSTArrayIterator(const BSTArrayIterator& aOther) : m_pItem(aOther.m_pItem) {}

    ~BSTArrayIterator() {}

    // True until both point at the same element.
    bool operator!=(const BSTArrayIterator& aOther) const { return m_pItem != aOther.m_pItem; }

    // The element pointed at.
    T& operator*() const { return *m_pItem; }

    // Moves to the next element.
    BSTArrayIterator& operator++()
    {
        ++m_pItem;
        return *this;
    }

    T* m_pItem;  // 00
};

// An engine array on the heap.
template <class T, class Allocator = BSTArrayHeapAllocator>
class BSTArray : public Allocator, public BSTArrayBase
{
public:
    static constexpr std::uint32_t kNotFound = 0xFFFFFFFF;

    // Starts empty.
    BSTArray() {}
    // Destroys the elements and gives the storage back.
    ~BSTArray() { Clear(); }

    // The first element.
    T* data() const { return static_cast<T*>(this->_data); }
    // The element at a position; the index is not checked.
    T& operator[](std::uint32_t a_pos) const { return data()[a_pos]; }

    // A walk over the elements; an empty array starts and ends at nothing.
    BSTArrayConstIterator<T> begin() const { return BSTArrayConstIterator<T>(empty() ? nullptr : data()); }
    BSTArrayConstIterator<T> end() const { return BSTArrayConstIterator<T>(empty() ? nullptr : data() + _size); }

    // The position of an element, or of nothing for an empty array.
    BSTArrayIterator<T> QItemPtr(std::uint32_t auiIndex)
    {
        if (_size == 0) {
            return BSTArrayIterator<T>(nullptr);
        }
        return BSTArrayIterator<T>(data() + auiIndex);
    }

    // The first position.
    BSTArrayIterator<T> QBegin() { return QItemPtr(0); }
    // The position after the last element.
    BSTArrayIterator<T> QEnd() { return QItemPtr(_size); }

    // The index of the first element equal to the value, or kNotFound.
    std::uint32_t Find(const T& a_value) const
    {
        std::uint32_t       found = kNotFound;
        const std::uint32_t count = _size;
        for (std::uint32_t i = 0; i < count && found == kNotFound; ++i) {
            if ((*this)[i] == a_value) {
                found = i;
            }
        }
        return found;
    }

    // Hands every element to the functor until it asks to stop.
    template <class F>
    void ForEach(F& a_functor) const
    {
        for (const T& element : *this) {
            if (a_functor(element) == BSContainer::ForEachResult::kStop) {
                break;
            }
        }
    }

    // Makes room for that many more elements.
    void ReserveAdditional(std::uint32_t a_count)
    {
        const std::uint32_t used = _size;
        const std::uint32_t capacity = this->_capacity;
        const std::uint32_t needed = used + a_count;
        if (needed > capacity) {
            Reserve(BSTArrayAllocatorFunctor<Allocator>(this), capacity, needed, sizeof(T));
        }
    }

    // Appends a copy; an array that cannot grow stays as it is.
    void Add(const T& a_item)
    {
        const std::uint32_t index = AddUninitialized(BSTArrayAllocatorFunctor<Allocator>(this), this->_capacity, sizeof(T));
        if (index != kNotFound) {
            new (data() + index) T(a_item);
        }
    }

    // Appends an element built from the given values.
    // noinline: own body at 0x18d300 (furniture marker reservations); 0x182280 calls it out of line
    template <class Arg0, class Arg1, class Arg2>
    std::uint32_t Add(Arg0 a_first, Arg1 a_second, Arg2 a_third);  // callee at 0x18d300

    // Exchanges the contents of two arrays.
    void Swap(BSTArray& other)
    {
        std::swap(_size, other._size);
        std::swap(this->_capacity, other._capacity);
        std::swap(this->_data, other._data);
    }

    // Destroys the elements and gives the storage back.
    void Clear()
    {
        if (this->_data) {
            DestroyItems(data(), _size);
            this->Free();
            _size = 0;
        }
    }

    // Destroys the elements but keeps the storage.
    void RemoveAll()
    {
        if (this->_data) {
            DestroyItems(data(), _size);
            _size = 0;
        }
    }

    // Removes the element at an index, keeping the order of the rest.
    void RemoveAt(std::uint32_t a_index)
    {
        if (_size == 1) {
            RemoveAll();
        } else {
            MoveItems(this->_data, a_index, a_index + 1, _size - a_index - 1, sizeof(T));
            --_size;
        }
    }

    // The index of the element at a position.
    std::uint32_t IndexOf(BSTArrayIterator<T> aPos) const { return static_cast<std::uint32_t>(aPos.m_pItem - data()); }

    // Removes elements by moving the last ones into the gap; returns the position of the gap.
    BSTArrayIterator<T> RemoveFast(BSTArrayIterator<T> aPos, std::uint32_t a_count)
    {
        const std::uint32_t index = IndexOf(aPos);
        const std::uint32_t tail = _size - index - a_count;
        const std::uint32_t moved = tail < a_count ? tail : a_count;
        MoveItems(this->_data, index, _size - moved, moved, sizeof(T));
        _size -= a_count;
        return QItemPtr(index);
    }

    // Changes the number of elements; false when the storage could not grow.
    bool Resize(std::uint32_t a_size)
    {
        bool result = true;
        if (a_size == 0) {
            RemoveAll();
        } else if (a_size != _size) {
            if (a_size > this->_capacity) {
                result = this->_capacity == 0 ? this->Allocate(a_size, sizeof(T)) : this->Grow(a_size, _size, 0, 0, sizeof(T));
                if (result) {
                    ConstructDefaultItems(_size, a_size - _size);
                }
            } else if (a_size < _size) {
                DestructItems(a_size, _size - a_size);
            } else {
                ConstructDefaultItems(_size, a_size - _size);
            }
        }
        if (result) {
            _size = a_size;
        }
        return result;
    }

    // noinline: own bodies at 0x1218440 and 0x1218480 (warp messages); 0x12181d0 calls both out of line
    void ConstructDefaultItems(std::uint32_t start, std::uint32_t count);  // callee at 0x1218440
    void DestructItems(std::uint32_t start, std::uint32_t count);          // callee at 0x1218480

private:
    // Destroys elements in order.
    static void DestroyItems(T* a_item, std::uint32_t a_count)
    {
        for (std::uint32_t i = 0; i < a_count; ++i) {
            a_item->~T();
            ++a_item;
        }
    }
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

// An engine array in scratch storage.
template <class T>
class BSScrapArray : public BSTArray<T, BSScrapArrayAllocator>
{
};
static_assert(sizeof(BSScrapArray<void*>) == 0x20, "BSScrapArray size");

// The storage of a small array: inline elements, or a heap block once they no longer fit.
template <std::size_t InlineBytes>
class BSTSmallArrayHeapAllocator
{
public:
    void Free();  // callee at 0xce2900

    // The storage in use.
    void* data() { return _capacity < 0 ? _data.local : _data.heap; }
    const void* data() const { return _capacity < 0 ? _data.local : _data.heap; }

    std::int32_t  _capacity;  // 00; negative while the elements are stored inline
    std::uint32_t unk04;      // 04
    union
    {
        void* heap;
        char  local[InlineBytes];
    } _data;  // 08
};

// A small array; N elements fit inline.
template <class T, std::size_t N>
class BSTSmallArray : public BSTSmallArrayHeapAllocator<sizeof(T) * N>, public BSTArrayBase
{
public:
    // The element at a position; the index is not checked.
    T& operator[](std::uint32_t a_pos) { return static_cast<T*>(this->data())[a_pos]; }

    // A walk over the elements; an empty array starts and ends at nothing.
    BSTArrayConstIterator<T> begin() const { return BSTArrayConstIterator<T>(empty() ? nullptr : static_cast<const T*>(this->data())); }
    BSTArrayConstIterator<T> end() const { return BSTArrayConstIterator<T>(empty() ? nullptr : static_cast<const T*>(this->data()) + _size); }

    // Gives the storage back and forgets the elements, which need no destructor.
    void Clear()
    {
        if (this->data()) {
            this->Free();
            _size = 0;
        }
    }
};
static_assert(sizeof(BSTSmallArray<void*, 1>) == 0x18, "BSTSmallArray size");
