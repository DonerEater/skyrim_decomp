// Source exposure: mixed (the pinned image listing; community declarations; the public Fallout 4 sibling decompilation; names from the symbol files of sibling builds).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140150000_c_f4.cpp:112
// LEVELED_OBJECT, TESLeveledList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// LEVELED_OBJECT::operator new[], LEVELED_OBJECT::operator delete[], IndexArray1e9610::kNotFound, IndexArray1e9610::size, IndexArray1e9610::Items, IndexArray1e9610::Find, IndexArray1e9610::allocator, IndexArray1e9610::data, IndexArray1e9610::capacity, IndexArray1e9610::count, TESLeveledList::flags: GUESS(low)
// LEVELED_OBJECT::form, LEVELED_OBJECT::count, LEVELED_OBJECT::level, LEVELED_OBJECT::itemExtra, TESLeveledList::entries, TESLeveledList::chanceNone, TESLeveledList::numEntries: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// LEVELED_OBJECT::unk0C, IndexArray1e9610::unk14: GUESS(low); placeholders, purpose unknown
// IndexArray1e9610: GUESS(low); the number is an address
// TESLeveledList::RemoveArrayIndices: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_size, a_memory, a_value, a_indices: GUESS(low)
// TESLeveledList::RemoveArrayIndices: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the steps of the body
// Adapted bodies: the steps of RemoveArrayIndices, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140150000_c_f4.cpp:112 (CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"

class ScrapHeap;
class TESForm;
struct ContainerItemExtra;

// One entry of a leveled list.
struct LEVELED_OBJECT
{
    LEVELED_OBJECT();   // callee at 0x1ea700
    ~LEVELED_OBJECT();  // callee at 0x1e8790

    static void* operator new[](std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
    static void  operator delete[](void* a_memory, std::size_t a_size);  // callee at 0x15a7f50

    TESForm*            form;       // 00
    std::uint16_t       count;      // 08
    std::uint16_t       level;      // 0A
    std::uint32_t       unk0C;      // 0C
    ContainerItemExtra* itemExtra;  // 10
};
static_assert(sizeof(LEVELED_OBJECT) == 0x18, "LEVELED_OBJECT size");

// An array whose storage comes from the scrap heap.
class IndexArray1e9610
{
public:
    static constexpr std::uint32_t kNotFound = 0xFFFFFFFF;

    std::uint32_t       size() const { return count; }
    const std::uint8_t* Items() const { return static_cast<const std::uint8_t*>(data); }

    // Finds the first place that holds a value.
    std::uint32_t Find(const std::uint8_t& a_value) const
    {
        std::uint32_t       found = kNotFound;
        const std::uint32_t size = count;
        for (std::uint32_t i = 0; i < size && found == kNotFound; ++i) {
            if (Items()[i] == a_value) {
                found = i;
            }
        }
        return found;
    }

    ScrapHeap*    allocator;  // 00
    void*         data;       // 08
    std::uint32_t capacity;   // 10
    std::uint32_t unk14;      // 14
    std::uint32_t count;      // 18
};

class TESLeveledList
{
public:
    virtual ~TESLeveledList();  // 00

    void RemoveArrayIndices(const IndexArray1e9610& a_indices);

    LEVELED_OBJECT* entries;     // 08
    std::int8_t     chanceNone;  // 10
    std::uint8_t    flags;       // 11
    std::uint8_t    numEntries;  // 12
};
static_assert(offsetof(TESLeveledList, numEntries) == 0x12, "numEntries offset");
