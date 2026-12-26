// Source exposure: mixed (community declarations; sibling sources; permitted sibling game code, through merged units; sibling symbol map; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: declarations follow the community classes; the bodies named under Adapted bodies follow the cited siblings and were checked against the pinned image listings of the including units
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The engine arrays of the units that also add, take out or look for elements; the merged bscore/BSTArray.h only frees them.
// Adapted bodies: BSTArray::begin and end (f4blk_1405c0000_d_o2.cpp:222), GetItemIndex (f4blk_1405b0000_9_f4_mbsscraparray-bstarray.cpp:48), Add (BSTArray.h:332, through the merged bscore/BSTArray_3aa130.h, and f4blk_1405b0000_9_f4_mbsscraparray-bstarray.cpp:37), DestructItems and Clear (f4g_140148c40.cpp:136), Remove (f4g_1404bc550.cpp:22, and NiPointerArray of the merged bscore/NiPointerArray_202aa0.h), reserve (the merged bscore/BSTArray_930d0.h), SetAllocSize and CopyTo (f4blk_140790000_4_o2_mbstarrayheap.cpp:45); the constructor with a size, InitialSetup and ConstructDefaultItems (f4blk_142700000_5_f4_mbstarray.cpp:98, 133 and 158); BSTSmallArray::data, begin and end (f4blk_141af0000_1_f4.cpp:469)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405c0000_d_o2.cpp:222
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405b0000_9_f4_mbsscraparray-bstarray.cpp:37
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405b0000_9_f4_mbsscraparray-bstarray.cpp:48
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140148c40.cpp:136
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1404bc550.cpp:22
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141af0000_1_f4.cpp:469
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140790000_4_o2_mbstarrayheap.cpp:45
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142700000_5_f4_mbstarray.cpp:98
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400fc840.cpp:68 resembles BSScrapArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141160000_4_f2_mbsscraparray-bstarray.cpp:39 resembles BSScrapArray::Add (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411e0000_6_f5_mbsscraparray-bstarrayheap-bstarray-nipoint3copy.cpp:47 resembles BSTArray::Add (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403e0000_d_f4_mbsscraparray-bstarray.cpp:48 resembles BSTArray::begin (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403e0000_d_f4_mbsscraparray-bstarray.cpp:50 resembles BSTArray::end (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140375120.cpp:301 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_c_f4.cpp:161 resembles BSTArray::Clear (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14058c080.cpp:53 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141607c90.cpp:48 resembles BSTArray::DestructItems (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142814ee0.cpp:154 resembles BSTArray::Clear (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b70000_0_f5_mbsfixedstring-bsscraparray-bstarray.cpp:241 resembles BSTArray::Remove (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424e0000_e_f4_mbsscraparray-bstarray.cpp:43 resembles BSScrapArray::BSScrapArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424e0000_e_f4_mbsscraparray-bstarray.cpp:39 resembles BSScrapArray::reserve (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140790000_b_f5_mbsscraparray-bstarray-nipoint3copy-nipoint3.cpp:196 resembles BSTArray::BSTArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407b0000_0_f4_mbstarray.cpp:68 resembles BSTArray::Add (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141000000_e_f5_mnipoint3ops-nipoint3.cpp:403 resembles BSTSmallArray::end (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403969c0.cpp:41 resembles BSTArrayIterator::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400fc840.cpp:182 resembles BSTArrayIterator::operator++ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141af0000_3_f4_mbsscraparray-bstarray.cpp:63 resembles BSTSmallArray::begin (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141af0000_3_f4_mbsscraparray-bstarray.cpp:64 resembles BSTSmallArray::end (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140bd6ed0.cpp:246 resembles BSTSmallArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401620f0.cpp:42 resembles BSTArray::BSTArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140110000_f_o2.cpp:443 resembles BSTArray::QBuffer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1411503c0.cpp:591 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140af0000_6_o2.cpp:457 resembles BSTArray::begin (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140190000_9_f4.cpp:339 resembles BSTArray::DestructItems (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404b0000_1_f4_mbstarrayheap-bstarray.cpp:133 resembles BSTArray::Clear (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1413fcb30.cpp:249 resembles BSTArray::SetAllocSize (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410c0000_d_f4.cpp:527 resembles BSTSmallArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142540000_9_o2_mbstarrayheap-nipoint3.cpp:61 resembles BSTSmallArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d20000_b_o2_mbstarrayheap-bstarray-nipoint3copy-nirefobject.cpp:135 (BSTArray::BSTArray, the same body)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140270000_0_o2.cpp:534 resembles BSTArray::ConstructDefaultItems (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14011b8c0.cpp:351 (an array class with such a ForEach; for the declaration only)
// BSTArrayBase, BSTArrayBase::IAllocatorFunctor, IAllocatorFunctor::Allocate, IAllocatorFunctor::Reallocate, IAllocatorFunctor::Deallocate, BSTArrayBase::_size, BSTArrayHeapAllocator, BSTArrayHeapAllocator::_data, BSTArrayHeapAllocator::_capacity, BSScrapArrayAllocator, BSScrapArrayAllocator::_allocator, BSScrapArrayAllocator::_data, BSScrapArrayAllocator::_capacity, BSTArray, BSTArray::begin, BSTArray::end, BSScrapArray, BSTSmallArray, BSTSmallArrayHeapAllocator, ScrapHeap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_num, a_elemSize, a_minNewSizeInItems, a_frontCopyCount, a_shiftCount, a_backCopyCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayBase::InitialReserve, BSScrapArrayAllocator::Deallocate: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTArrayBase::AddUninitialized, BSTArray::Add, BSTArray::QBuffer, BSTArray::QAllocSize: SIBLING(fo4-private@1b765c70, author-permission); as in the merged bscore/BSTArray_3aa130.h
// BSTArrayBase::MoveItems, BSTArray::GetItemIndex, BSTArray::DestructItems, BSTArray::Clear, BSTArray::Remove, BSTArray::reserve, BSTArray::CopyTo, BSTArray::SetSize, BSTArray::SetAllocSize, BSTArray::InitialSetup, BSTArray::ConstructDefaultItems, BSContainer, ForEachResult, Stop, Continue, BSTSmallArray::data, BSTSmallArray::begin, BSTSmallArray::end: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTArrayBase::SetAllocSize: SYMBOLS(tesv-2013-map); as in the merged bscore/BSTArray2d3e00.h
// a_newSize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray::ForEach, a_dest, a_reserveSize, a_initialSize: GUESS(low)
// BSTArrayAllocatorFunctor: EXE_RTTI; as in the merged bscore/BSTArray_3aa130.h
// CrashLogger calls the function of BSTArrayBase::MoveItems BSTArray::RemoveElements.
// BSTArrayIterator, BSTArrayIterator::pCurrent, a_current: SIBLING(fo4-private@1b765c70, author-permission) STANDIN; as in the merged bsshader/ShadowSceneNode.h
// BSTArrayBase::kNotFound, a_rhs, functor, BSTArrayAllocatorFunctor::_owner, BSTSmallArrayHeapAllocator::_heap, BSTSmallArrayHeapAllocator::QBuffer, a_functor, a_itemSize, a_allocSize, a_data, a_target, a_source, a_owner, a_item, a_index, a_freeMemory: GUESS(low)
// BSTSmallArrayHeapAllocator::_capacity, BSTSmallArrayHeapAllocator::_local, a_count, a_capacity, a_start: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

class ScrapHeap;

namespace BSContainer
{
    // What a functor answers after an element: whether to go on.
    enum ForEachResult
    {
        Stop,
        Continue
    };
}

// The element count of an engine array and the steps of its growth that do not depend on the storage.
class BSTArrayBase
{
public:
    // How the growth steps reach the storage of the array they work for.
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t a_num, std::uint32_t a_elemSize) = 0;                       // 00
        virtual bool Reallocate(std::uint32_t a_minNewSizeInItems, std::uint32_t a_frontCopyCount, std::uint32_t a_shiftCount,
            std::uint32_t a_backCopyCount, std::uint32_t a_elemSize) = 0;                               // 01
        virtual void Deallocate() = 0;                                                                  // 02
        // Owns nothing.
        virtual ~IAllocatorFunctor() {}  // 03
    };

    static constexpr std::uint32_t kNotFound = 0xFFFFFFFF;  // no index

    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    void          MoveItems(void* a_data, std::uint32_t a_target, std::uint32_t a_source, std::uint32_t a_count, std::uint32_t a_itemSize);  // callee at 0xce0980
    bool          InitialReserve(IAllocatorFunctor& a_functor, std::uint32_t a_count, std::uint32_t a_itemSize);                             // callee at 0xce09f0
    bool          SetAllocSize(const IAllocatorFunctor& a_functor, std::uint32_t a_allocSize, std::uint32_t a_newSize, std::uint32_t a_itemSize);  // callee at 0xce0c10
    std::uint32_t AddUninitialized(const IAllocatorFunctor& a_functor, std::uint32_t a_allocSize, std::uint32_t a_itemSize);                 // callee at 0xce0a20

    std::uint32_t _size;  // 00
};
static_assert(sizeof(BSTArrayBase) == 0x4, "BSTArrayBase size");

// The heap block of an engine array.
class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();   // callee at 0xce0cb0
    ~BSTArrayHeapAllocator();  // callee at 0xce0f30

    void Deallocate();  // callee at 0xce0ed0

    void*         _data;      // 00
    std::uint32_t _capacity;  // 08
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

// The storage of a scratch array, which keeps the heap it came from.
class BSScrapArrayAllocator
{
public:
    // Starts with no heap and no storage.
    BSScrapArrayAllocator() : _allocator(nullptr), _data(nullptr), _capacity(0) {}

    void Deallocate();  // callee at 0xce11f0

    ScrapHeap*    _allocator;  // 00
    void*         _data;       // 08
    std::uint32_t _capacity;   // 10
};
static_assert(sizeof(BSScrapArrayAllocator) == 0x18, "BSScrapArrayAllocator size");

// Forwards the growth steps to one array's storage.
template <class Allocator>
class BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
public:
    explicit BSTArrayAllocatorFunctor(Allocator* a_owner) : _owner(a_owner) {}

    bool Allocate(std::uint32_t a_num, std::uint32_t a_elemSize) override;
    bool Reallocate(std::uint32_t a_minNewSizeInItems, std::uint32_t a_frontCopyCount, std::uint32_t a_shiftCount,
        std::uint32_t a_backCopyCount, std::uint32_t a_elemSize) override;
    void Deallocate() override;

    Allocator* _owner;  // 08
};

// Walks the elements of an array.
template <class T>
class BSTArrayIterator
{
public:
    // Stands at the element; at nothing when it is null.
    BSTArrayIterator(T* a_current) : pCurrent(a_current) {}

    T& operator*() const { return *pCurrent; }
    T* operator->() const { return pCurrent; }

    BSTArrayIterator& operator++()
    {
        ++pCurrent;
        return *this;
    }

    bool operator!=(const BSTArrayIterator& a_rhs) const { return pCurrent != a_rhs.pCurrent; }

    T* pCurrent;  // 00
};

// An engine array.
template <class T, class Allocator = BSTArrayHeapAllocator>
class BSTArray : public Allocator, public BSTArrayBase
{
public:
    // Starts empty.
    BSTArray() {}

    // Starts empty with room for a number of elements.
    explicit BSTArray(std::uint32_t a_capacity) { reserve(a_capacity); }

    // Starts with a number of new elements and room for more.
    BSTArray(std::uint32_t a_reserveSize, std::uint32_t a_initialSize) { InitialSetup(a_reserveSize, a_initialSize); }

    // Destroys the elements and gives the storage back, when there is any.
    ~BSTArray() { Clear(true); }

    T*            QBuffer() const { return static_cast<T*>(this->_data); }
    std::uint32_t QAllocSize() const { return this->_capacity; }

    T&       operator[](std::uint32_t a_index) { return QBuffer()[a_index]; }
    const T& operator[](std::uint32_t a_index) const { return QBuffer()[a_index]; }

    // The ends of the array; both are null when it is empty.
    T* begin() const { return _size == 0 ? nullptr : QBuffer(); }
    T* end() const { return _size == 0 ? nullptr : QBuffer() + _size; }

    // Makes room for a number of elements in an array without storage; false when there is no memory.
    bool reserve(std::uint32_t a_capacity)
    {
        BSTArrayAllocatorFunctor<Allocator> functor(this);
        return InitialReserve(functor, a_capacity, sizeof(T));
    }

    // Makes new elements in a run of empty places.
    void ConstructDefaultItems(std::uint32_t a_start, std::uint32_t a_count)
    {
        T* const items = QBuffer() + a_start;
        for (std::uint32_t i = 0; i < a_count; ++i) {
            new (items + i) T;
        }
    }

    // Gives an array without storage its first elements and its room; it stays empty when there is no memory.
    bool InitialSetup(std::uint32_t a_reserveSize, std::uint32_t a_initialSize)
    {
        _size = 0;
        const bool result = reserve(a_reserveSize > a_initialSize ? a_reserveSize : a_initialSize);
        if (result && a_initialSize) {
            ConstructDefaultItems(0, a_initialSize);
            _size = a_initialSize;
        }
        return result;
    }

    // The index of the first element equal to a_item, or kNotFound.
    std::uint32_t GetItemIndex(const T& a_item, std::uint32_t a_start = 0) const
    {
        std::uint32_t       index = kNotFound;
        const std::uint32_t count = _size;
        for (std::uint32_t i = a_start; i < count && index == kNotFound; ++i) {
            if (QBuffer()[i] == a_item) {
                index = i;
            }
        }
        return index;
    }

    // Appends a copy of a_item; returns its index, or kNotFound when there is no room.
    std::uint32_t Add(const T& a_item)
    {
        const std::uint32_t index = AddUninitialized(BSTArrayAllocatorFunctor<Allocator>(this), QAllocSize(), sizeof(T));
        if (index != kNotFound) {
            T* item = QBuffer() + index;
            new (item) T(a_item);
        }
        return index;
    }

    // Destroys a run of elements.
    void DestructItems(std::uint32_t a_start, std::uint32_t a_count)
    {
        T* const items = QBuffer() + a_start;
        for (std::uint32_t i = 0; i < a_count; ++i) {
            items[i].~T();
        }
    }

    // Destroys all elements; the storage goes too when that is asked for.
    void Clear(bool a_freeMemory)
    {
        if (QBuffer()) {
            DestructItems(0, _size);
            if (a_freeMemory) {
                Allocator::Deallocate();
            }
            _size = 0;
        }
    }

    // Destroys a run of elements and closes the gap.
    void Remove(std::uint32_t a_index, std::uint32_t a_count)
    {
        if (a_count == _size) {
            Clear(false);
        } else {
            DestructItems(a_index, a_count);
            MoveItems(QBuffer(), a_index, a_index + a_count, _size - a_index - a_count, sizeof(T));
            _size -= a_count;
        }
    }

    // Makes room for a number of elements; false when there is no memory.
    bool SetAllocSize(std::uint32_t a_newSize)
    {
        return BSTArrayBase::SetAllocSize(BSTArrayAllocatorFunctor<Allocator>(this), QAllocSize(), a_newSize, sizeof(T));
    }

    // Changes the number of elements. One body per element type; each unit names the callee it uses.
    bool SetSize(std::uint32_t a_newSize);

    // Hands every element to a functor until that asks to stop. One body per functor; the unit that uses it names the callee.
    template <class Functor>
    BSContainer::ForEachResult ForEach(const Functor& a_functor) const;

    // Makes another array equal to this one; false when it cannot get the room.
    bool CopyTo(BSTArray& a_dest) const
    {
        bool result = false;
        if (a_dest._size >= _size) {
            std::uint32_t index = 0;
            for (BSTArrayIterator<const T> it = begin(), last = end(); it != last; ++it) {
                a_dest[index++] = *it;
            }
            a_dest.SetSize(_size);
            result = true;
        } else if (a_dest.QAllocSize() >= _size || a_dest.SetAllocSize(_size)) {
            const std::uint32_t destSize = a_dest._size;
            std::uint32_t       index = 0;
            for (BSTArrayIterator<const T> it = begin(), last = end(); it != last; ++it) {
                if (index < destSize) {
                    a_dest[index++] = *it;
                } else {
                    a_dest.Add(*it);
                }
            }
            result = true;
        }
        return result;
    }
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

// An array on the scratch heap.
template <class T>
class BSScrapArray : public BSTArray<T, BSScrapArrayAllocator>
{
public:
    // Starts empty.
    BSScrapArray() {}

    // Starts with a number of new elements and room for more.
    BSScrapArray(std::uint32_t a_reserveSize, std::uint32_t a_initialSize) : BSTArray<T, BSScrapArrayAllocator>(a_reserveSize, a_initialSize) {}
};
static_assert(sizeof(BSScrapArray<void*>) == 0x20, "BSScrapArray size");

// The storage of a small array: room inside the object, or a heap block once the elements no longer fit.
template <std::uint32_t Bytes>
class BSTSmallArrayHeapAllocator
{
public:
    // The top bit says that the elements are kept inside the object.
    BSTSmallArrayHeapAllocator() : _capacity(static_cast<std::int32_t>(0x80000000)) {}

    // The elements, wherever they are kept.
    void*       QBuffer() { return _capacity < 0 ? _local : _heap; }
    const void* QBuffer() const { return _capacity < 0 ? _local : _heap; }

    std::int32_t _capacity;  // 00; negative while the elements are kept inside
    union
    {
        void*        _heap;          // 08
        std::uint8_t _local[Bytes];  // 08
    };
};

// An array that keeps its first Count elements inside itself.
template <class T, std::uint32_t Count>
class BSTSmallArray : public BSTSmallArrayHeapAllocator<sizeof(T) * Count>, public BSTArrayBase
{
public:
    BSTSmallArray() = default;
    ~BSTSmallArray();

    // The first element; null when there is none.
    T* data()
    {
        if (!_size) {
            return nullptr;
        }
        return static_cast<T*>(this->QBuffer());
    }

    // The ends of the array; both are null when it is empty.
    BSTArrayIterator<T> begin() { return data(); }
    BSTArrayIterator<T> end() { return !_size ? nullptr : data() + _size; }

    T&       operator[](std::uint32_t a_index) { return static_cast<T*>(this->QBuffer())[a_index]; }
    const T& operator[](std::uint32_t a_index) const { return static_cast<const T*>(this->QBuffer())[a_index]; }
};
