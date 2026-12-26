// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GStringData, size, refCount, text, GetLength, GetText, bits: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct GStringData
{
    std::uint64_t size;      // 00
    std::int32_t  refCount;  // 08
    char          text[4];   // 0C
};
// The two low bits of the pointer name the heap.
struct GString
{
    std::size_t GetLength() const;  // callee at 0xcfeb40
    const char* GetText() const { return reinterpret_cast<const GStringData*>(bits & ~static_cast<std::uintptr_t>(3))->text; }

    std::uintptr_t bits;  // 00
};
