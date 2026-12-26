// Source exposure: mixed (community declarations; merged units; sibling sources; the pinned image listing).
// Code origin: declarations; the bodies follow the sources named under Adapted bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the accessors of BSTArray, from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h (MIT), shortened, without assertions; BSTArray::~BSTArray and ::Clear, from the array destructor of the cited sibling and the merged bscore/BSTArray.h; BSTArray::Add and the allocator functor, from the merged bscore/BSTArray_3aa130.h, whose Add follows the cited fo4-private line
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400c0000_1_o2.cpp:247
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:469 resembles BSTArray::operator[] (the body is that of the merged skyrim/ai/ProcessLists_7861a0.h, which follows CommonLibSSE-NG; MIT)
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:486 resembles BSTArray::data (the body is that of the merged skyrim/ai/ProcessLists_7861a0.h, which follows CommonLibSSE-NG; MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140184800.cpp:169 resembles BSTArray::data (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14058c080.cpp:53 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140f2c800.cpp:41 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d20000_4_o2.cpp:1103 resembles BSTArray::empty, BSTArray::begin and BSTArray::end (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d20000_4_o2.cpp:1104 resembles BSTArray::begin (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d20000_4_o2.cpp:1105 resembles BSTArray::end (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142490000_c_f4.cpp:46 resembles BSTArray::Clear (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424f0000_c_o2.cpp:417 resembles BSTArray::data (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142740000_1_f4.cpp:350 resembles BSTArray::data (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411e0000_2_f4_mbsscraparray-bstarray.cpp:94 resembles BSTArray::Clear (nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400b3df0.cpp:27 resembles BSTArrayAllocatorFunctor::Reallocate (nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403cae20.cpp:125 resembles BSTArray::~BSTArray (nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_f_o2.cpp:857 resembles BSTArray::Clear (nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bb0000_c_f4_mbstarray.cpp:156 resembles BSTArray::Add (nothing was adapted from it; CC0-1.0)
// BSTArray, BSTArrayHeapAllocator, BSTArrayBase: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the merged bscore/BSTArray.h has no accessors and destroys no entries, the merged bscore/BSTArray_3aa130.h has no destructor
// _data, _capacity, _size, data, size, empty, begin, end, a_pos: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayHeapAllocator::Free, ::unk0C: GUESS(low); as in the merged bscore/BSTArray.h
// BSTArrayAllocatorFunctor: EXE_RTTI
// Add, AddUninitialized: SIBLING(fo4-private@1b765c70, author-permission); as in the merged bscore/BSTArray_3aa130.h
// IAllocatorFunctor, Allocate, Reallocate, Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray::Clear: GUESS(low); as in the merged bscore/BSTArray.h
// count, entries, i, allocator, index, a_value, a_allocator, a_capacity, a_count, a_itemSize, a_newCount, a_oldCount, a_copyFrom, a_copyCount: GUESS(low)
#pragma once

#include <cstdint>
#include <new>

// The heap block of an engine array.
class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();
    ~BSTArrayHeapAllocator();  // callee at 0xce0f30
    void Free();               // callee at 0xce0ed0
    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize);
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize);

    void*         _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t unk0C;      // 0C
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

// The element count of an engine array.
class BSTArrayBase
{
public:
    // How the growth step reaches the storage of the array it works for.
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const = 0;
        virtual bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize) const = 0;
        virtual void Deallocate() const = 0;
        virtual ~IAllocatorFunctor() {}
    };

    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    // Makes room for one more element and returns its index, or 0xFFFFFFFF when there is no room.
    std::uint32_t AddUninitialized(const IAllocatorFunctor& a_allocator, std::uint32_t a_capacity, std::uint32_t a_itemSize);  // callee at 0xce0a20

    std::uint32_t _size;  // 00
};

// Forwards the growth step's calls to one allocator.
template <class A>
struct BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
    explicit BSTArrayAllocatorFunctor(A* a_allocator) : allocator(a_allocator) {}
    ~BSTArrayAllocatorFunctor() override {}

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const override { return allocator->Allocate(a_count, a_itemSize); }
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize) const override
    {
        return allocator->Reallocate(a_newCount, a_oldCount, a_copyFrom, a_copyCount, a_itemSize);
    }
    void Deallocate() const override { allocator->Free(); }

    A* allocator;  // 08
};

// The growable array.
template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    ~BSTArray() { Clear(); }

    // Destroys the entries and frees the block.
    void Clear()
    {
        if (_data) {
            T* const            entries = data();
            const std::uint32_t count = size();
            for (std::uint32_t i = 0; i < count; ++i) {
                entries[i].~T();
            }
            Free();
            _size = 0;
        }
    }

    // Appends an entry built from a_value and returns its index, or 0xFFFFFFFF when there is no room.
    template <class U>
    std::uint32_t Add(U a_value)
    {
        const std::uint32_t index = AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), _capacity, sizeof(T));
        if (index != 0xFFFFFFFF) {
            new (data() + index) T(a_value);
        }
        return index;
    }

    // The first entry.
    T* data() const { return static_cast<T*>(_data); }
    // The number of entries.
    std::uint32_t size() const { return _size; }
    // True when there is no entry.
    bool empty() const { return size() == 0; }
    // The first entry, or null when there is none.
    T* begin() const { return empty() ? nullptr : data(); }
    // One past the last entry, or null when there is none.
    T* end() const { return empty() ? nullptr : data() + size(); }
    // The entry at a position.
    T& operator[](std::uint32_t a_pos) const { return data()[a_pos]; }
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");
