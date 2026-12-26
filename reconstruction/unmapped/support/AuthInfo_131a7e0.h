// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; the inline-buffered text layout follows CopiedText in unmapped/support/CopiedText.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: InlineText_131a7e0::Clear and InlineText_131a7e0::Data follow CopiedText in reconstruction/unmapped/support/CopiedText.h.
// AuthInfo_131a7e0, InlineText_131a7e0, kind, text, secondary, heap, length, inlineText, Clear, Append, Data, Size, a_other, a_text, a_count: GUESS(low) STANDIN; placeholder names
// bnet::impl::StdAllocator: EXE_RTTI; declared in StdAllocator.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "StdAllocator.h"

// Inline-buffered narrow text backed by a heap vector when capacity is non-zero.
template <std::size_t Room>
class InlineText_131a7e0
{
public:
    // Starts empty and copies the text from a_other.
    InlineText_131a7e0(const InlineText_131a7e0& a_other)
    {
        Clear();
        const std::size_t count = a_other.Size();
        Append(a_other.Data(), count);
    }

    // Resets the text to empty without releasing any heap buffer.
    void Clear()
    {
        length = 0;
        inlineText[0] = 0;
        heap.clear();
    }

    // Appends a_count characters from a_text.
    void Append(const char* a_text, std::size_t a_count);

    // Returns the active character buffer.
    const char* Data() const
    {
        return heap.capacity() > 0 ? heap.data() : inlineText;
    }

    // Returns the stored character count.
    std::size_t Size() const
    {
        return length;
    }

    std::vector<char, bnet::impl::StdAllocator<char>> heap;              // 00
    std::size_t                                       length;            // 18
    char                                              inlineText[Room];  // 20
};

// Base sign-in data carrying a platform tag and two inline-buffered text fields.
class AuthInfo_131a7e0
{
public:
    // Copies the platform tag and both inline-buffered text fields from another instance.
    AuthInfo_131a7e0(const AuthInfo_131a7e0& a_other);  // compared: 0x131a7e0

    // Destroys both text fields.
    virtual ~AuthInfo_131a7e0();  // 00

    std::uint32_t             kind;       // 008
    InlineText_131a7e0<0x400> text;       // 010
    InlineText_131a7e0<0x8>   secondary;  // 430
};
static_assert(offsetof(AuthInfo_131a7e0, kind) == 0x08, "AuthInfo_131a7e0::kind offset");
static_assert(offsetof(AuthInfo_131a7e0, text) == 0x10, "AuthInfo_131a7e0::text offset");
static_assert(offsetof(AuthInfo_131a7e0, secondary) == 0x430, "AuthInfo_131a7e0::secondary offset");
static_assert(sizeof(AuthInfo_131a7e0) == 0x458, "AuthInfo_131a7e0 size");
