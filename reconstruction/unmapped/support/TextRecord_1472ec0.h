// Source exposure: mixed (CrashLogger PDB names; CrashLogger PDB function boundaries through NullCheckedLogForwarders.h; type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing, following TextRecord1472d10 in unmapped/support/TextRecord1472d10.h (this project, CC0-1.0) and FixedString_1349f30.h.
// SPDX-License-Identifier: CC0-1.0
// CopyText_1472ec0, CutText_1472ec0, TextRecord_1472ec0, clear, append, data, size, Clear, Append, heap, length, local, unk000, text008, unk060, text068, text0D8, text1E8, unk230, unk231, a_other, a_text, a_count: GUESS(low) STANDIN; original owners are unknown
// bnet::impl::StdAllocator, FixedText, text: declared and labelled in StdAllocator.h and ServiceRequest.h
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "ServiceRequest.h"
#include "StdAllocator.h"

// Copyable fixed-capacity string matching FixedString layout for 0x1472ec0.
template <std::size_t N>
class CopyText_1472ec0
{
public:
    // Copies the text from a_other.
    CopyText_1472ec0(const CopyText_1472ec0& a_other)
    {
        clear();
        append(a_other.data(), a_other.size());
    }

    // Empties the string without freeing any heap block.
    void clear()
    {
        length = 0;
        local[0] = 0;
        heap.clear();
    }

    // Returns the active character buffer.
    const char* data() const { return heap.capacity() > 0 ? heap.data() : local; }

    // Returns the character count.
    std::size_t size() const { return length; }

    // Appends a_count characters from a_text.
    void append(const char* a_text, std::size_t a_count);  // callees: 0x128f7c0 (0x32), 0x1271060 (0x50), 0x1270740 (0x28), declared only

    std::vector<char, bnet::impl::StdAllocator<char>> heap;  // 00
    std::size_t length;                                      // 18
    char local[N];                                           // 20
};

// Copyable inline text of room 0x100 for 0x1472ec0.
class CutText_1472ec0 : public FixedText<0x100>
{
public:
    // Copies the text from a_other without touching unk00.
    CutText_1472ec0(const CutText_1472ec0& a_other)
    {
        Clear();
        Append(a_other.text, a_other.length);
    }

    // Resets the length and leading null terminator.
    void Clear()
    {
        length = 0;
        text[0] = 0;
    }

    // Appends a_count characters of a_text.
    void Append(const char* a_text, std::size_t a_count);  // callee at 0x12faf40, declared only
};
static_assert(sizeof(CutText_1472ec0) == 0x110, "CutText_1472ec0 size");

// Record copy-constructed by 0x1472ec0.
class TextRecord_1472ec0
{
public:
    // Copies all fields and text members from a_other.
    TextRecord_1472ec0(const TextRecord_1472ec0& a_other);  // compared: 0x1472ec0

    std::uint64_t          unk000;   // 000
    CopyText_1472ec0<0x32> text008;  // 008
    std::uint32_t          unk060;   // 060
    CopyText_1472ec0<0x50> text068;  // 068
    CutText_1472ec0        text0D8;  // 0D8
    CopyText_1472ec0<0x28> text1E8;  // 1E8
    bool                   unk230;   // 230
    bool                   unk231;   // 231
};
static_assert(offsetof(TextRecord_1472ec0, text008) == 0x08, "TextRecord_1472ec0::text008 offset");
static_assert(offsetof(TextRecord_1472ec0, unk060) == 0x60, "TextRecord_1472ec0::unk060 offset");
static_assert(offsetof(TextRecord_1472ec0, text068) == 0x68, "TextRecord_1472ec0::text068 offset");
static_assert(offsetof(TextRecord_1472ec0, text0D8) == 0xD8, "TextRecord_1472ec0::text0D8 offset");
static_assert(offsetof(TextRecord_1472ec0, text1E8) == 0x1E8, "TextRecord_1472ec0::text1E8 offset");
static_assert(offsetof(TextRecord_1472ec0, unk230) == 0x230, "TextRecord_1472ec0::unk230 offset");
static_assert(offsetof(TextRecord_1472ec0, unk231) == 0x231, "TextRecord_1472ec0::unk231 offset");
