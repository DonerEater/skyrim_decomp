// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing; names and one body from the sibling fo4-private, through a solved unit; other sibling decompilations, one body read for comparison, else only as the names and places cited below).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The counted pointer and the arrays with their constructors and growth step. bscore/BSTArray.h and bscore/BSTSmartPointer.h
// leave those out and have many users, so a file includes either them or this one.
// Adapted bodies: BSIntrusiveRefCounted::IncRef and DecRef, with the atomic_ref they use (SKSE/Impl/PCH.h there), the BSTSmartPointer constructors, get, operator-> and operator bool, and BSTArrayBase::size and empty, BSTArray::data, begin, end, operator[] and back and BSTSmallArray::front follow CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSIntrusiveRefCounted.h, BSTSmartPointer.h and BSTArray.h (MIT); the BSTSmartPointer destructor has the body of the one in bscore/BSTSmartPointer.h; clear has the body of BSTArray::clear in bscore/BSTArray_78be20.h, which is solved there at 0x78be20, and the BSScrapArray destructor calls it; ForEach follows OwnedPointerArray_2f7390::ForEach in bscore/OwnedPointerArray_2f7390.h; BSTSmartPointer::operator= follows NiPointer::operator= in bscore/BSPointerHandleManagerInterface.h; Add follows bscore/BSTArray_3aa130.h, which adapted it from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission), here with constructor arguments taken by reference; BSScrapArray's sized constructor follows skyrim_shared/actors/Character_3b9a20.h; ReserveMore follows gamebryo/nimain/BSFurnitureMarkerArray29bc20_29bc20.cpp, and Reserve makes the same call without the test
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (BSTArray::Add, by way of the solved unit bscore/BSTArray_3aa130.h; the file itself was not used)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14124b860.cpp:63 resembles BSTSmartPointer::BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_9_o2.cpp:154 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140820000_e_o2.cpp:524 resembles BSTSmartPointer::operator= (found by the origin check; not opened for this file; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403f9830.cpp:70 resembles BSTSmartPointer::operator= (found by the origin check; not opened for this file; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400b0000_5_o2.cpp:165 resembles BSTSmallArrayHeapAllocator::GetData (found by the origin check; not opened for this file; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424f0000_c_o2.cpp:417 resembles BSTArray::data (found by the origin check; not opened for this file; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14256bf20.cpp:19 resembles BSTArray::begin (found by the origin check; not opened for this file; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d20000_4_o2.cpp:1105 resembles BSTArray::end (found by the origin check; not opened for this file; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140f2c800.cpp:41 resembles BSTArray::operator[] (found by the origin check; not opened for this file; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1412b0000_6_o2.cpp:303 resembles BSTArray::back (found by the origin check; not opened for this file; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140790000_b_f5_mbsscraparray-bstarray-nipoint3copy-nipoint3.cpp:208 resembles BSTArray::Reserve (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_7_f4_mbsscraparray-bstarray.cpp:85 resembles BSTArray::Add (found by the origin check; not opened for this file; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405e0000_9_o2.cpp:1205 resembles BSTArray::ForEach (found by the origin check; not opened for this file; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140220000_1_f4.cpp:91 (BSTArray::ForEach; read when the shape was looked for, the body here is that of the solved unit; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400fc840.cpp:33 resembles BSScrapArray::BSScrapArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14011b8c0.cpp:213 resembles BSScrapArray::~BSScrapArray (found by the origin check; not opened for this file; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140030000_d_f4.cpp:248 resembles BSScrapArray::data (found by the origin check; not opened for this file; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14019a8e0.cpp:44 resembles BSScrapArray::operator[] (found by the origin check; not opened for this file; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1424ce600.cpp:33 resembles BSScrapArray::Add (found by the origin check; not opened for this file; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424e0000_c_f4.cpp:125 resembles BSTSmallArray::operator[] (found by the origin check; not opened for this file; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140956f10.cpp:65 resembles BSTSmallArray::back (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSIntrusiveRefCounted, _refCount, IncRef, DecRef, BSTSmartPointer, _ptr, get, operator->, operator[], a_rhs, a_pos: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BSScrapArrayAllocator, ScrapHeap, _allocator, _data, _capacity, _size, size, empty, data, begin, end, back: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray::capacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); here only BSScrapArray has it, which is an alias of BSTArray there
// BSTArray::clear, BSScrapArray::clear: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); without a parameter there
// BSTSmallArray, BSTSmallArrayHeapAllocator, heap, local: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); BSTSmallArray is an alias of BSTArray there, and front, which it has here, is a member of BSTArray there
// BSScrapArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); an alias of its BSTArray there, a class of its own here
// IAllocatorFunctor, IAllocatorFunctor::Allocate, IAllocatorFunctor::Reallocate, IAllocatorFunctor::Deallocate, a_num, a_elemSize, a_minNewSizeInItems, a_frontCopyCount, a_shiftCount, a_backCopyCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); const as in bscore/BSTArray_3aa130.h, unlike there
// atomic_ref, myRefCount: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, the operators are written out here
// Args, a_args: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); names as in BSTArray::emplace_back
// BSTArrayAllocatorFunctor: EXE_RTTI
// BSTArrayBase::InitialReserve, BSScrapArrayAllocator::Deallocate: CRASHLOGGER_PDB(59818@2026.10.24)
// Add, AddUninitialized: SIBLING(fo4-private@1b765c70, author-permission); by way of bscore/BSTArray_3aa130.h. The solved unit bscore/BSTArrayAppendBase.h has 0xce0a20 under the guessed name AppendIndex, with a functor that is not const
// BSTArrayHeapAllocator::Free: GUESS(low); as in bscore/BSTArray.h. The merged unit skyrim_shared/forms/BGSTypedKeywordValueArray_ce0ed0.h defines the function as Clear of a keyword array
// BSTSmartPointer::operator=, Functionce0c10, ForEach, Visitor, a_visitor, a_deallocate, Reserve, ReserveMore, Resize, GetData, kNoRoom, storage, a_storage, _target, a_target, functor, a_functor, a_capacity, a_wanted, a_room, a_items, a_item: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

class ScrapHeap;

// Counts up and down atomically on a number that lives elsewhere. Partial view.
template <class T>
class atomic_ref
{
public:
    // Remembers the number to count on.
    explicit atomic_ref(T& a_target) : _target(&a_target) {}

    // atomic: the count is shared between threads
    T operator++() const { return _InterlockedIncrement(_target); }

    // atomic: the count is shared between threads
    T operator--() const { return _InterlockedDecrement(_target); }

private:
    T* _target;  // 00
};

// The reference count that shared engine objects carry as a base class.
struct BSIntrusiveRefCounted
{
    // Adds one holder and returns the new count.
    long IncRef()
    {
        atomic_ref<long> myRefCount(_refCount);
        return ++myRefCount;
    }

    // Drops one holder and returns how many are left.
    long DecRef()
    {
        atomic_ref<long> myRefCount(_refCount);
        return --myRefCount;
    }

    long _refCount;  // 00
};
static_assert(sizeof(BSIntrusiveRefCounted) == 0x4, "BSIntrusiveRefCounted size");

// Holds one reference to a shared object.
template <class T>
class BSTSmartPointer
{
public:
    // Starts out empty.
    BSTSmartPointer() : _ptr(nullptr) {}

    // Takes a reference to an object.
    explicit BSTSmartPointer(T* a_rhs) : _ptr(a_rhs)
    {
        if (_ptr) {
            _ptr->IncRef();
        }
    }

    // Takes a reference of its own to the object of another pointer.
    BSTSmartPointer(const BSTSmartPointer& a_rhs) : _ptr(a_rhs._ptr)
    {
        if (_ptr) {
            _ptr->IncRef();
        }
    }

    // Gives the reference back; the last holder deletes the object.
    ~BSTSmartPointer()
    {
        T* const held = _ptr;
        if (held && held->DecRef() == 0) {
            delete held;
        }
    }

    // Takes a reference on the new object before giving the old one back.
    BSTSmartPointer& operator=(T* a_rhs)
    {
        T* const old = _ptr;
        if (a_rhs != old) {
            if (a_rhs) {
                a_rhs->IncRef();
            }
            _ptr = a_rhs;
            if (old && old->DecRef() == 0) {
                delete old;
            }
        }
        return *this;
    }

    // Shares the object of another pointer.
    BSTSmartPointer& operator=(const BSTSmartPointer& a_rhs) { return *this = a_rhs._ptr; }

    // The plain pointer.
    T* get() const { return _ptr; }

    // Reaches the object; there has to be one.
    T* operator->() const { return _ptr; }

    // Tells whether an object is held.
    explicit operator bool() const { return _ptr != nullptr; }

    T* _ptr;  // 00
};

// The heap block of an engine array.
class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();   // callee at 0xce0cb0
    ~BSTArrayHeapAllocator();  // callee at 0xce0f30

    void Free();  // callee at 0xce0ed0

    void*         _data;      // 00
    std::uint32_t _capacity;  // 08
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

// The storage of a scratch array, which keeps the heap it came from.
class BSScrapArrayAllocator
{
public:
    // Starts out without storage.
    BSScrapArrayAllocator() : _allocator(nullptr), _data(nullptr), _capacity(0) {}

    void Deallocate();  // callee at 0xce11f0

    ScrapHeap*    _allocator;  // 00
    void*         _data;       // 08
    std::uint32_t _capacity;   // 10
};
static_assert(sizeof(BSScrapArrayAllocator) == 0x18, "BSScrapArrayAllocator size");

// The storage of a small array: its first elements inline, a heap block once they no longer fit.
template <std::uint32_t Size>
class BSTSmallArrayHeapAllocator
{
public:
    // The elements, inline or on the heap.
    const void* GetData() const { return _capacity < 0 ? local : heap; }

    std::int32_t _capacity;  // 00; negative while the elements are stored inline
    union
    {
        void*        heap;
        std::uint8_t local[Size];
    };  // 08
};

// The element count of an engine array and the growth step.
class BSTArrayBase
{
public:
    // How the growth step reaches the storage of the array it works for.
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t a_num, std::uint32_t a_elemSize) const = 0;  // 00
        virtual bool Reallocate(std::uint32_t a_minNewSizeInItems, std::uint32_t a_frontCopyCount, std::uint32_t a_shiftCount,
            std::uint32_t a_backCopyCount, std::uint32_t a_elemSize) const = 0;  // 01
        virtual void Deallocate() const = 0;                               // 02
        // Nothing to release. The image also has this body on its own, at 0x10fca0.
        virtual ~IAllocatorFunctor() {}  // 03
    };

    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    bool InitialReserve(IAllocatorFunctor& a_functor, std::uint32_t a_room, std::uint32_t a_elemSize);  // callee at 0xce09f0
    std::uint32_t AddUninitialized(const IAllocatorFunctor& a_functor, std::uint32_t a_capacity, std::uint32_t a_elemSize);  // callee at 0xce0a20
    // Gives the array room for a number of elements, never less than it holds; false when there is no memory. The
    // solved unit unmapped/support/FreeFunction_ce0c10.h calls it Reserve_ce0c10.
    bool Functionce0c10(IAllocatorFunctor& a_functor, std::uint32_t a_capacity, std::uint32_t a_wanted, std::uint32_t a_elemSize);  // callee at 0xce0c10

    // How many elements the array holds.
    std::uint32_t size() const { return _size; }

    // Tells whether there are no elements.
    bool empty() const { return _size == 0; }

    std::uint32_t _size;  // 00
};
static_assert(sizeof(BSTArrayBase) == 0x4, "BSTArrayBase size");

// Hands the calls of the array base on to the storage of the array.
template <class Allocator>
struct BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
    // Remembers the storage to work on.
    explicit BSTArrayAllocatorFunctor(Allocator* a_storage) : storage(a_storage) {}

    bool Allocate(std::uint32_t a_num, std::uint32_t a_elemSize) const override;  // 00
    bool Reallocate(std::uint32_t a_minNewSizeInItems, std::uint32_t a_frontCopyCount, std::uint32_t a_shiftCount,
        std::uint32_t a_backCopyCount, std::uint32_t a_elemSize) const override;  // 01
    void Deallocate() const override;                                       // 02

    Allocator* storage;  // 08
};

// An engine array on the engine heap.
template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    static constexpr std::uint32_t kNoRoom = 0xFFFFFFFF;

    ~BSTArray();  // declared only

    bool Resize(std::uint32_t a_items);  // callee at 0x4f3df0 for BSPathingLocation

    // The first element.
    T* data() const { return static_cast<T*>(_data); }
    T* begin() const { return data(); }

    // One past the last element.
    T* end() const { return data() + size(); }

    // One element; the index is not checked.
    T& operator[](std::uint32_t a_pos) { return data()[a_pos]; }

    // The last element; there has to be one.
    T& back() { return data()[size() - 1]; }

    // Asks for room for a number of elements.
    void Reserve(std::uint32_t a_room)
    {
        BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> functor(this);
        Functionce0c10(functor, _capacity, a_room, sizeof(T));
    }

    // Appends an element built in place from the arguments; returns its index, or kNoRoom when there is no room.
    template <class... Args>
    std::uint32_t Add(const Args&... a_args)
    {
        const std::uint32_t index = AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), _capacity, sizeof(T));
        if (index != kNoRoom) {
            new (data() + index) T(a_args...);
        }
        return index;
    }

    // Calls a_visitor for the elements in order until it returns false.
    template <class Visitor>
    void ForEach(Visitor a_visitor)
    {
        if (_size) {
            T*       item = begin();
            T* const last = end();
            for (; item != last; ++item) {
                if (!a_visitor(*item)) {
                    break;
                }
            }
        }
    }

    // Destroys the elements in order and empties the array; the storage goes back only when asked for.
    void clear(bool a_deallocate)
    {
        if (_data) {
            const std::uint32_t count = _size;
            T* item = data();
            for (std::uint32_t i = 0; i < count; ++i) {
                item->~T();
                ++item;
            }
            if (a_deallocate) {
                Free();
            }
            _size = 0;
        }
    }
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

// An engine array on a scratch heap.
template <class T>
class BSScrapArray : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    static constexpr std::uint32_t kNoRoom = 0xFFFFFFFF;

    // Starts out empty.
    BSScrapArray() {}

    // Starts out empty with room for a number of elements.
    explicit BSScrapArray(std::uint32_t a_room)
    {
        BSTArrayAllocatorFunctor<BSScrapArrayAllocator> functor(this);
        InitialReserve(functor, a_room, sizeof(T));
    }

    // Destroys the elements, then gives the storage back.
    ~BSScrapArray() { clear(true); }

    // The first element.
    T* data() const { return static_cast<T*>(_data); }

    // One element; the index is not checked.
    T& operator[](std::uint32_t a_pos) { return data()[a_pos]; }

    // How many elements fit.
    std::uint32_t capacity() const { return _capacity; }

    // Appends a copy of an element; returns its index, or kNoRoom when there is no room.
    std::uint32_t Add(const T& a_item)
    {
        const std::uint32_t index = AddUninitialized(BSTArrayAllocatorFunctor<BSScrapArrayAllocator>(this), _capacity, sizeof(T));
        if (index != kNoRoom) {
            new (data() + index) T(a_item);
        }
        return index;
    }

    // Destroys the elements in order and empties the array; the storage goes back only when asked for.
    void clear(bool a_deallocate)
    {
        if (_data) {
            const std::uint32_t count = _size;
            T* item = data();
            for (std::uint32_t i = 0; i < count; ++i) {
                item->~T();
                ++item;
            }
            if (a_deallocate) {
                Deallocate();
            }
            _size = 0;
        }
    }

    // guess: makes room for a number of elements on top of those already held.
    void ReserveMore(std::uint32_t a_room)
    {
        if (size() + a_room > capacity()) {
            BSTArrayAllocatorFunctor<BSScrapArrayAllocator> functor(this);
            Functionce0c10(functor, capacity(), size() + a_room, sizeof(T));
        }
    }
};
static_assert(sizeof(BSScrapArray<void*>) == 0x20, "BSScrapArray size");

// An engine array that keeps its first N elements inline.
template <class T, std::uint32_t N>
class BSTSmallArray : public BSTSmallArrayHeapAllocator<N * sizeof(T)>, public BSTArrayBase
{
public:
    // One element; the index is not checked.
    const T& operator[](std::uint32_t a_pos) const { return static_cast<const T*>(this->GetData())[a_pos]; }

    // The first element; there has to be one.
    const T& front() const { return (*this)[0]; }

    // The last element; there has to be one.
    const T& back() const { return (*this)[size() - 1]; }
};
