// Source exposure: mixed (community declarations and CrashLogger PDB names through the shared headers bsscaleform/GMemoryHeap.h and thirdparty/scaleform/GASString.h; the UTF-8 decoder declaration through thirdparty/scaleform/FreeFunction_d048a0.h, which follows the public Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GMemoryHeap, Alloc, Free, g_globalHeap: declared and labelled in the included bsscaleform/GMemoryHeap.h
// GASString, GASStringNode, node, chars, length: declared and labelled in the included thirdparty/scaleform/GASString.h
// GFxEditTextCharacter: EXE_RTTI STANDIN; a partial view, only the members the function here uses
// Functiond96610, allowedChars, unk008, a_text: GUESS(low)
// ~GFxEditTextCharacter: GUESS(low); the class is polymorphic (its table pointer is at offset 0); only the destructor is declared, since the function here calls no virtual
// CharRange_d96610, start, count, unk10: STANDIN GUESS(low); one run of character codes
// CharRanges_d96610, kToggleChar, kRangeChar, kEscapeChar, kCharCount, ranges, size, capacity, AddRange, RemoveRange, a_range, a_start, a_count, a_size, a_heap, a_ptr: STANDIN GUESS(low); the set of characters an edit field accepts
// DecodeNextCharacterd048a0: declared and labelled in the included thirdparty/scaleform/FreeFunction_d048a0.h
// cursor, end, rangeStart, last, removing, c, first: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsscaleform/GMemoryHeap.h"
#include "thirdparty/scaleform/FreeFunction_d048a0.h"
#include "thirdparty/scaleform/GASString.h"

class GFxEditTextCharacter;

// CharRange_d96610: a run of character codes.
struct CharRange_d96610
{
    std::uint64_t start;  // 00
    std::uint64_t count;  // 08
    std::uint64_t unk10;  // 10
};

// CharRanges_d96610: the characters an edit field accepts, kept as ranges on the global heap.
struct CharRanges_d96610
{
    // The pattern's special characters: caret, dash and backslash.
    static constexpr std::uint32_t kToggleChar = 0x5E;
    static constexpr std::uint32_t kRangeChar = 0x2D;
    static constexpr std::uint32_t kEscapeChar = 0x5C;
    // Every 16-bit character code.
    static constexpr std::uint64_t kCharCount = 0x10000;

    // An empty set.
    CharRanges_d96610() : ranges(nullptr), size(0), capacity(0) {}
    // Gives the range storage back to the global heap.
    ~CharRanges_d96610() { g_globalHeap->Free(ranges); }

    // Sets come from a Scaleform heap. The heap returns null when it is out of memory, and the caller tests
    // for that, so the allocation function is declared not to throw.
    static void* operator new(std::size_t a_size, GMemoryHeap* a_heap) noexcept { return a_heap->Alloc(a_size, 0); }
    // Sets go back to the global heap.
    static void operator delete(void* a_ptr) { g_globalHeap->Free(a_ptr); }

    void AddRange(const CharRange_d96610& a_range);                  // callee at 0xd9c1b0
    void RemoveRange(std::uint64_t a_start, std::uint64_t a_count);  // callee at 0xd8fbb0

    CharRange_d96610* ranges;    // 00
    std::uint64_t     size;      // 08
    std::uint64_t     capacity;  // 10
};

class GFxEditTextCharacter
{
public:
    virtual ~GFxEditTextCharacter();  // 00

    bool Functiond96610(const GASString& a_text);  // compared: 0xd96610

    std::uint8_t       unk008[0x1A0 - 0x8];     // 008
    CharRanges_d96610* allowedChars;            // 1A0
};
static_assert(offsetof(GFxEditTextCharacter, allowedChars) == 0x1A0, "GFxEditTextCharacter::allowedChars offset");
