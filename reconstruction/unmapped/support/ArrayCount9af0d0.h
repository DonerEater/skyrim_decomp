// Source exposure: mixed (the pinned image listing; community headers; CrashLogger names; one name of the anonymous Fallout 4 sibling).
// Code origin: original declarations read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ArrayCount9af0d0, HeapStorage9af0d0, ScrapStorage9af0d0, AllocatorFunctor9af0d0: GUESS(low) STANDIN; views of the engine's array bases
// BSTArrayBase::IAllocatorFunctor, BSTArrayBase::IAllocatorFunctor::Allocate, BSTArrayBase::IAllocatorFunctor::Reallocate, BSTArrayBase::IAllocatorFunctor::Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ArrayCount9af0d0::InitialReserve: CRASHLOGGER_PDB(59818@2026.10.24); as bscore/ReservedArray_8e31e0.h names it
// ArrayCount9af0d0::AddUninitialized: SIBLING(fo4-private@1b765c70, author-permission); as bscore/BSTArray_3aa130.h names it
// BSTArray::Free: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as bscore/BSTArray_585690.h names it
// InsertUninitialized, GetData, GetCapacity: GUESS(low)
// allocator, data, capacity, size, unk0C, unk14, a_allocator, a_capacity, a_count, a_itemSize, a_newCount, a_oldCount, a_copyFrom, a_copyCount, a_data, a_index: GUESS(low)
#pragma once

#include <cstdint>

// The element count of an engine array and the steps all arrays share.
class ArrayCount9af0d0
{
public:
    // How those steps reach the storage of the array they work for.
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const = 0;                                                                                           // 00
        virtual bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize) const = 0;  // 01
        virtual void Deallocate() const = 0;                                                                                                                                  // 02
        virtual ~IAllocatorFunctor() {}                                                                                                                                       // 03
    };

    ArrayCount9af0d0();   // callee at 0xce0970
    ~ArrayCount9af0d0();  // callee at 0xce0ca0

    bool          InitialReserve(const IAllocatorFunctor& a_allocator, std::uint32_t a_count, std::uint32_t a_itemSize);                                                  // callee at 0xce09f0
    std::uint32_t AddUninitialized(const IAllocatorFunctor& a_allocator, std::uint32_t a_capacity, std::uint32_t a_itemSize);                                             // callee at 0xce0a20
    bool          InsertUninitialized(const IAllocatorFunctor& a_allocator, void* a_data, std::uint32_t a_capacity, std::uint32_t a_index, std::uint32_t a_itemSize);  // callee at 0xce0ab0

    std::uint32_t size;  // 00; what follows it in an array is alignment
};
static_assert(sizeof(ArrayCount9af0d0) == 0x4, "ArrayCount9af0d0 size");

// The heap block of an engine array.
class HeapStorage9af0d0
{
public:
    HeapStorage9af0d0();   // callee at 0xce0cb0
    ~HeapStorage9af0d0();  // callee at 0xce0f30
    void Free();           // callee at 0xce0ed0

    void*         GetData() const { return data; }
    std::uint32_t GetCapacity() const { return capacity; }

    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(HeapStorage9af0d0) == 0x10, "HeapStorage9af0d0 size");

// The storage of a scratch array, which keeps the heap it came from.
class ScrapStorage9af0d0
{
public:
    ScrapStorage9af0d0() :
        allocator(nullptr),
        data(nullptr),
        capacity(0)
    {
    }
    void Free();  // callee at 0xce11f0

    void*         GetData() const { return data; }
    std::uint32_t GetCapacity() const { return capacity; }

    void*         allocator;  // 00
    void*         data;       // 08
    std::uint32_t capacity;   // 10
    std::uint32_t unk14;      // 14
};
static_assert(sizeof(ScrapStorage9af0d0) == 0x18, "ScrapStorage9af0d0 size");

// Forwards the calls of the shared steps to one kind of storage.
template <class Storage>
class AllocatorFunctor9af0d0 : public ArrayCount9af0d0::IAllocatorFunctor
{
public:
    explicit AllocatorFunctor9af0d0(Storage* a_allocator) :
        allocator(a_allocator)
    {
    }

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const override;                                                                                           // 00
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize) const override;  // 01
    void Deallocate() const override;                                                                                                                                  // 02

    Storage* allocator;  // 08
};
