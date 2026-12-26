// Source exposure: mixed (community headers; the pinned image listing; locations in the Fallout 4 sibling, reported by the origin check and not opened while drafting).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing
// GString, DataDesc, Release, capacity, refCount, data, get_desc, c_str: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kHeapTypeMask, kUnknownSize, HasOneByteCharacters, Append, ToLower, GetLength, Substring, taggedDesc, GStringLH, DecRef: GUESS(low)
// g_emptyStringData, GetByteIndex: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142290000_7_o2.cpp:1301 resembles DataDesc::Release (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b30000_3_f4.cpp:700 resembles DataDesc::Release (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include "GRefCountImplCore.h"

// A counted string; the two low bits of the pointer say which heap its text comes from.
class GString
{
public:
    static constexpr std::uintptr_t kHeapTypeMask = 3;
    static constexpr std::size_t    kUnknownSize = ~static_cast<std::size_t>(0);

    struct DataDesc
    {
        // The top bit of the capacity says that every character is one byte long.
        bool HasOneByteCharacters() const { return static_cast<std::int64_t>(capacity) < 0; }

        // Gives one reference back and returns how many are left.
        long DecRef()
        {
            // Strings are shared between threads, so the count changes with a locked instruction.
            const long old = _InterlockedExchangeAdd(&refCount, -1);
            return old - 1;
        }

        void Release()
        {
            if (DecRef() == 0) {
                g_globalHeap->Free(this);
            }
        }

        std::uint64_t capacity;  // 00
        // volatile: the count is changed by locked instructions, whose intrinsics take a volatile long
        volatile long refCount;  // 08
        char          data[4];   // 0C
    };
    static_assert(offsetof(DataDesc, data) == 0xC, "GString::DataDesc::data offset");

    GString();  // callee at 0xcfc9d0
    // Shares a text that exists already, such as the empty one.
    explicit GString(DataDesc* a_shared) : taggedDesc(reinterpret_cast<std::uintptr_t>(a_shared))
    {
        // Strings are shared between threads, so the count changes with a locked instruction.
        _InterlockedExchangeAdd(&a_shared->refCount, 1);
    }
    GString(const char* a_text, std::size_t a_size);  // callee at 0xcfc900
    // Joins three texts.
    GString(const char* a_first, const char* a_second, const char* a_third);  // callee at 0xcfc790
    explicit GString(const char* a_text);                                     // callee at 0xcfc860
    ~GString() { get_desc()->Release(); }

    GString& operator=(const GString& a_rhs);  // callee at 0xcfd1f0
    GString& operator=(const char* a_rhs);     // callee at 0xcfd440

    void Append(const wchar_t* a_text, std::size_t a_length);  // callee at 0xcfde30

    GString     ToLower() const;                                          // callee at 0xcff5f0
    std::size_t GetLength() const;                                        // callee at 0xcfeb40
    GString     Substring(std::size_t a_start, std::size_t a_end) const;  // compared: 0xcff530

    DataDesc*   get_desc() const { return reinterpret_cast<DataDesc*>(taggedDesc & ~kHeapTypeMask); }
    const char* c_str() const { return get_desc()->data; }

    std::uintptr_t taggedDesc;  // 00
};
static_assert(sizeof(GString) == 0x8, "GString size");

// A string whose text comes from the heap of the object that holds it.
class GStringLH : public GString
{
public:
    GStringLH();  // callee at 0xcfd1b0

    using GString::operator=;
};
static_assert(sizeof(GStringLH) == 0x8, "GStringLH size");

extern GString::DataDesc g_emptyStringData;  // rva: 0x20cce00

// The byte offset of a character in a UTF-8 text of the given size.
std::size_t GetByteIndex(std::size_t a_index, const char* a_text, std::size_t a_size);  // callee at 0xd05260
