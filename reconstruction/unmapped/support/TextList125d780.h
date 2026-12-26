// Source exposure: mixed (the pinned image listing; 2013 map symbol names, community and sibling declarations through the included headers).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Text125d780, Text125d780::text, Text125d780::length, Text125d780::room, Text125d780::Get: GUESS(low) STANDIN; the engine's string class, only what the code uses. The merged bscore/BSString.h writes its destructor out in the class, while this code calls it
// TextList125d780, TextList125d780::begin, TextList125d780::end, TextList125d780::Items, TextList125d780::Clear, TextList125d780::RemoveRange, TextList125d780::Erase: GUESS(low) STANDIN; an engine array of texts, what the merged array classes lack
// Owner125d780, Owner125d780::Function125d780, Owner125d780::texts, unk000: GUESS(low) STANDIN; the owner class is not identified
// TextIterator125d780: GUESS(low) STANDIN; that this array uses the iterator of the merged 0x202ba0, whose copy constructor and destructor are written out there, is a guess
// a_first, a_count, a_text, a_item, a_other, a_where, item, oldSize, i: GUESS(low)
// BSTArrayIterator202ba0, pointer, MoveItems_ce0980: from FreeFunction_202ba0.h, labelled there
// BSTArray, BSTArrayHeapAllocator, iSize, pBuffer: from bscore/BSTArray_3aa130.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "FreeFunction_202ba0.h"

// A text that owns its characters.
struct Text125d780
{
    ~Text125d780();  // callee at 0x10d6a0

    const char* Get() const { return text ? text : ""; }

    char* text;            // 00
    std::uint16_t length;  // 08
    std::uint16_t room;    // 0A
};
static_assert(sizeof(Text125d780) == 0x10, "Text125d780 size");

// A place in the array, with what a walk over the texts needs.
class TextIterator125d780 : public BSTArrayIterator202ba0<Text125d780>
{
public:
    explicit TextIterator125d780(Text125d780* a_item) : BSTArrayIterator202ba0<Text125d780>(a_item) {}

    bool operator!=(const TextIterator125d780& a_other) const { return pointer != a_other.pointer; }
    Text125d780* operator->() const { return pointer; }
    TextIterator125d780& operator++()
    {
        ++pointer;
        return *this;
    }
};

// An array of texts. The merged BSTArray202ba0 removes single elements only and has no walk over the elements.
class TextList125d780 : public BSTArray<Text125d780, BSTArrayHeapAllocator>
{
public:
    TextIterator125d780 begin()
    {
        if (iSize == 0) {
            return TextIterator125d780(nullptr);
        }
        return TextIterator125d780(Items());
    }

    TextIterator125d780 end()
    {
        if (iSize == 0) {
            return TextIterator125d780(nullptr);
        }
        return TextIterator125d780(Items() + iSize);
    }

    // Removes the text at one place.
    void Erase(TextIterator125d780 a_where) { RemoveRange(static_cast<std::uint32_t>(a_where.pointer - Items()), 1); }

private:
    Text125d780* Items() { return static_cast<Text125d780*>(pBuffer); }

    // Destroys all texts; the memory stays.
    void Clear()
    {
        if (Text125d780* item = Items()) {
            const std::uint32_t oldSize = iSize;
            for (std::uint32_t i = 0; i < oldSize; ++i, ++item) {
                item->~Text125d780();
            }
            iSize = 0;
        }
    }

    // Destroys a run of texts and closes the gap.
    void RemoveRange(std::uint32_t a_first, std::uint32_t a_count)
    {
        if (a_count == iSize) {
            Clear();
        } else {
            Text125d780* const item = Items() + a_first;
            for (std::uint32_t i = 0; i < a_count; ++i) {
                item[i].~Text125d780();
            }
            MoveItems_ce0980(*this, pBuffer, a_first, a_first + a_count, iSize - a_first - a_count, sizeof(Text125d780));
            iSize -= a_count;
        }
    }
};
static_assert(sizeof(TextList125d780) == 0x18, "TextList125d780 size");

// A partial view of the owner: only its list of texts is declared.
class Owner125d780
{
public:
    void Function125d780(const char* a_text);  // compared: 0x125d780

    std::uint64_t unk000[60];  // 000
    TextList125d780 texts;     // 1E0
};
static_assert(offsetof(Owner125d780, texts) == 0x1E0, "Owner125d780::texts offset");
