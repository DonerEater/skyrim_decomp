// Source exposure: mixed (community headers (CommonLibSSE-NG); CrashLogger PDB layouts; the pinned image listing; a location in the FO4 sibling, reported by the origin check and not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Selections, Selections::item, Selections::soulGem, Selections::effects, Selections::numEnchantmentsAllowed: CRASHLOGGER_PDB(59818@2026.10.24)
// CategoryListEntry, CategoryListEntry::selected, CategoryListEntry::enabled: CRASHLOGGER_PDB(59818@2026.10.24)
// CategoryListEntry::~CategoryListEntry: CRASHLOGGER_PDB(59818@2026.10.24)
// Selections::Function91f830, EntryArray91f830, EntryArray91f830::begin, EntryArray91f830::end, EntryArray91f830::Clear, EntryArray91f830::data, EntryArray91f830::capacity, EntryArray91f830::unk0C, EntryArray91f830::size, EntryArray91f830::unk14: GUESS(low) STANDIN
// EntryArray91f830::Iterator, EntryArray91f830::Iterator::Iterator, EntryArray91f830::Iterator::operator!=, EntryArray91f830::Iterator::operator++, EntryArray91f830::Iterator::operator*, EntryArray91f830::Iterator::element: GUESS(low)
// a_element, a_other, element, oldSize: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400a15f0.cpp:140 resembles Iterator::operator++ and, at line 144, operator* (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTSmartPointer.h"

// A line of the enchanting menu's lists.
class CategoryListEntry : public BSIntrusiveRefCounted
{
public:
    virtual ~CategoryListEntry();  // 00

    bool selected;  // 10
    bool enabled;   // 11
};
static_assert(sizeof(CategoryListEntry) == 0x18, "CategoryListEntry size");

// The engine's growable array, holding a reference to every entry.
class EntryArray91f830
{
public:
    // A position in the array.
    class Iterator
    {
    public:
        explicit Iterator(BSTSmartPointer<CategoryListEntry>* a_element) :
            element(a_element)
        {
        }

        bool operator!=(const Iterator& a_other) const { return element != a_other.element; }

        Iterator& operator++()
        {
            ++element;
            return *this;
        }

        BSTSmartPointer<CategoryListEntry>& operator*() const { return *element; }

        BSTSmartPointer<CategoryListEntry>* element;  // 00
    };

    // Both positions are null while the array is empty.
    Iterator begin() const { return Iterator(size == 0 ? nullptr : data); }
    Iterator end() const { return Iterator(size == 0 ? nullptr : data + size); }

    // Releases all entries and keeps the block.
    void Clear()
    {
        if (data) {
            const std::uint32_t oldSize = size;
            BSTSmartPointer<CategoryListEntry>* element = data;
            for (std::uint32_t i = 0; i < oldSize; ++i) {
                element->~BSTSmartPointer();
                ++element;
            }
            size = 0;
        }
    }

    BSTSmartPointer<CategoryListEntry>* data;      // 00
    std::uint32_t                       capacity;  // 08
    std::uint32_t                       unk0C;     // 0C
    std::uint32_t                       size;      // 10
    std::uint32_t                       unk14;     // 14
};
static_assert(sizeof(EntryArray91f830) == 0x18, "EntryArray91f830 size");

// What is chosen in the enchanting menu.
struct Selections
{
    void Function91f830();  // compared: 0x91f830

    BSTSmartPointer<CategoryListEntry> item;                    // 00
    BSTSmartPointer<CategoryListEntry> soulGem;                 // 08
    EntryArray91f830                   effects;                 // 10
    std::uint32_t                      numEnchantmentsAllowed;  // 28
};
static_assert(offsetof(Selections, effects) == 0x10, "effects offset");
static_assert(sizeof(Selections) == 0x30, "Selections size");
