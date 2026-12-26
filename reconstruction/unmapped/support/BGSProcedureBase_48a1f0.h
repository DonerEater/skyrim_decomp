// Source exposure: mixed (community headers; a sibling decompilation; this project's unit for 0x48a500; the pinned image listing and its run-time type information).
// Code origin: adapted from the cited sibling body by way of that unit; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140700000_5_o2.cpp:1427
// Adapted bodies: the function, after BGSProcedureTreeProcedure::Load of momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140700000_5_o2.cpp (CC0-1.0)
// ScrapArray_48a1f0: GUESS(low) STANDIN
// GetChunkType_1cdc10, NextChunk_1cdc60, GetChunkData_1cdf30, a_data, unk000, chunkSize, a_count, a_elementSize, InitialReserve, a_functor, a_itemSize, unk04, allocator, Deallocate, unk14, Allocator, a_allocator, functor, begin, Slot00, Slot01, Slot02, a_file, CreateProcedure_48d100, a_name, LoadProcedure_48a1f0, kProcedureNameChunk, text, name, loaded: GUESS(low)
// Load: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSProcedureBase, data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFile48a1f0, BSFixedString48a1f0: GUESS(low) STANDIN; partial views of the types of that name without the address in CharmedBaryon/CommonLibSSE-NG@b93280e
// IAllocatorFunctor: EXE_RTTI
// BSTArrayBase48a1f0, BSScrapArrayAllocator48a1f0, BSTArrayAllocatorFunctor48a1f0: GUESS(low) STANDIN; partial views of the types that the run-time type information names without the address
// Allocate, Reallocate, a_minNewSizeInItems, a_frontCopyCount, a_shiftCount, a_backCopyCount, size, capacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

class TESFile48a1f0
{
public:
    std::uint32_t GetChunkType_1cdc10();
    void          NextChunk_1cdc60();
    void          GetChunkData_1cdf30(void* a_data);

    std::uint8_t  unk000[0x2A0];  // 000
    std::uint32_t chunkSize;      // 2A0
};

class BSTArrayBase48a1f0
{
public:
    // guess: gets the memory of an array whose allocator the count does not know.
    struct IAllocatorFunctor
    {
        virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_elementSize) = 0;                                                                                                           // 00
        virtual bool Reallocate(std::uint32_t a_minNewSizeInItems, std::uint32_t a_frontCopyCount, std::uint32_t a_shiftCount, std::uint32_t a_backCopyCount, std::uint32_t a_elementSize) = 0;  // 01
        virtual ~IAllocatorFunctor() {}  // 02
    };

    BSTArrayBase48a1f0();
    ~BSTArrayBase48a1f0();

    std::int32_t InitialReserve(IAllocatorFunctor& a_functor, std::uint32_t a_count, std::uint32_t a_itemSize);

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};

class BSScrapArrayAllocator48a1f0
{
public:
    BSScrapArrayAllocator48a1f0() : allocator(nullptr), data(nullptr), capacity(0) {}

    void Deallocate();

    void*         allocator;  // 00
    void*         data;       // 08
    std::uint32_t capacity;   // 10
    std::uint32_t unk14;      // 14
};

template <class Allocator>
struct BSTArrayAllocatorFunctor48a1f0 : public BSTArrayBase48a1f0::IAllocatorFunctor
{
    explicit BSTArrayAllocatorFunctor48a1f0(Allocator* a_allocator) : allocator(a_allocator) {}

    bool Allocate(std::uint32_t a_count, std::uint32_t a_elementSize) override;                                                                                                           // 00
    bool Reallocate(std::uint32_t a_minNewSizeInItems, std::uint32_t a_frontCopyCount, std::uint32_t a_shiftCount, std::uint32_t a_backCopyCount, std::uint32_t a_elementSize) override;  // 01

    Allocator* allocator;  // 08
};

// guess: an array for the length of a call, in the thread's scrap memory.
template <class T>
class ScrapArray_48a1f0 : public BSScrapArrayAllocator48a1f0, public BSTArrayBase48a1f0
{
public:
    explicit ScrapArray_48a1f0(std::uint32_t a_count)
    {
        BSTArrayAllocatorFunctor48a1f0<BSScrapArrayAllocator48a1f0> functor(this);
        InitialReserve(functor, a_count, sizeof(T));
    }

    ~ScrapArray_48a1f0()
    {
        if (data) {
            Deallocate();
            size = 0;
        }
    }

    T* begin() { return static_cast<T*>(data); }
};

class BSFixedString48a1f0
{
public:
    explicit BSFixedString48a1f0(const char* a_data);
    ~BSFixedString48a1f0();

    const char* data;  // 00
};

class BGSProcedureBase
{
public:
    virtual void Slot00();                     // 00
    virtual void Slot01();                     // 01
    virtual void Slot02();                     // 02
    virtual void Load(TESFile48a1f0* a_file);  // 03
};

// guess: makes a procedure of the type that has the name, or returns null when there is none.
BGSProcedureBase* CreateProcedure_48d100(const BSFixedString48a1f0& a_name);

// guess: makes the procedure that comes next in the file, or returns null when there is none.
BGSProcedureBase* LoadProcedure_48a1f0(TESFile48a1f0* a_file);

namespace
{
    // guess: the type of the chunk that has the name of a procedure.
    constexpr std::uint32_t kProcedureNameChunk = 0x4D414E41;
}
