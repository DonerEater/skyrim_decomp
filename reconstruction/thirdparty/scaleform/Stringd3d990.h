// Source exposure: mixed (the pinned image listing; through the included headers, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Stringd3d990, StringDatad3d990, refCount, Word, word, bits, data, text, GetData, GetText, GetSize, kFlagMask, kSizeMask, size, a_text, a_other: GUESS(low) STANDIN; a partial view of GString
// GMemoryHeap: declared in bsscaleform/GMemoryHeap.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bsscaleform/GMemoryHeap.h"

struct StringDatad3d990
{
    std::uint64_t size;      // 00
    // volatile: changed only through the interlocked intrinsics
    volatile long refCount;  // 08
    char          text[4];   // 0C, goes on behind the structure
};
static_assert(offsetof(StringDatad3d990, text) == 0xC, "text offset");

// A counted string; the two low bits of its word are flags.
class Stringd3d990
{
public:
    Stringd3d990();                              // callee at 0xcfc9d0, compared as GString::GString
    Stringd3d990(const Stringd3d990& a_other);   // callee at 0xcfc640
    explicit Stringd3d990(const char* a_text);   // callee at 0xcfc860, compared as Stringcfc860::Stringcfc860
    ~Stringd3d990()
    {
        StringDatad3d990* data = GetData();
        // Strings are shared between threads, so the count drops with an interlocked step; the last one frees the data.
        if (_InterlockedDecrement(&data->refCount) == 0) {
            g_globalHeap->Free(data);
        }
    }

    const char*   GetText() const { return GetData()->text; }
    std::uint64_t GetSize() const { return GetData()->size & kSizeMask; }

private:
    static constexpr std::uintptr_t kFlagMask = 3;
    static constexpr std::uint64_t  kSizeMask = 0x7FFFFFFFFFFFFFFF;  // the top bit of the size is a flag

    union Word
    {
        std::uintptr_t    bits;
        StringDatad3d990* data;
    };

    StringDatad3d990* GetData() const
    {
        Word plain;
        plain.bits = word.bits & ~kFlagMask;
        return plain.data;
    }

    Word word;  // 00
};
static_assert(sizeof(Stringd3d990) == 8, "string size");
