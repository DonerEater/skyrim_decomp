// Source exposure: mixed (the pinned image listing and its run-time type information; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NamedList, NamedItem, NamedItemArray, AddUnique, Append, At, GetName, a_index, a_item, a_lhs, a_name, a_rhs, a_size, a_value, content, index, item, items, name, unk00, value: GUESS(low)
// _stricmp: GUESS(low); the import at 0x17c91e8
// BSTArray, BSTArrayHeapAllocator, BSTArrayAllocatorFunctor, BSFixedString, MemoryManager, Content125ac80: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "../../bscore/BSTArray_3aa130.h"
#include "../../bscore/MemoryManager.h"
#include "Content125ac80.h"

extern "C" __declspec(dllimport) int __cdecl _stricmp(const char* a_lhs, const char* a_rhs);

// A name with a value, and with content that starts empty.
class NamedItem
{
public:
    NamedItem(const char* a_name, const char* a_value) : name(a_name), value(a_value) {}

    // Items come from the engine's heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    const char* GetName() const { return name.value; }

    BSFixedString  name;     // 00
    BSFixedString  value;    // 08
    Content125ac80 content;  // 10
};
static_assert(sizeof(NamedItem) == 0x38, "NamedItem size");

class NamedItemArray : public BSTArray<NamedItem*, BSTArrayHeapAllocator>
{
public:
    NamedItem* At(std::uint32_t a_index) { return static_cast<NamedItem**>(QBuffer())[a_index]; }

    // Adds an item.
    // BUG: unlike Add, it does not test whether there was room before it writes the item.
    void Append(NamedItem* a_item)
    {
        const std::uint32_t index =
            AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), QAllocSize(), sizeof(NamedItem*));
        static_cast<NamedItem**>(QBuffer())[index] = a_item;
    }
};

class NamedList
{
public:
    // Adds an item, unless there is no name or an item already has it; upper and lower case count as the same.
    void AddUnique(const char* a_name, const char* a_value);  // compared: 0xa77d90

    std::uint8_t   unk00[0x18];  // 00
    NamedItemArray items;        // 18
};
static_assert(offsetof(NamedList, items) == 0x18, "NamedList::items offset");
