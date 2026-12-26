// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; Fallout 4 sibling (f4_decomp) body named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; the array growth comes from the merged bscore/BSTArray_3aa130.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// TESDataHandler::ReadPluginsTxt: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESDataHandler: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_string, a_rhs, data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSStaticString, ScrapArrayStorage, ScrapArrayCount, ScrapArray, PluginNameArray, Format_1c9390, a_format, c_str, buffer, size, capacity, Free_ce11f0, allocator, unk14, unk04, BSTArrayHeapAllocator, BSTArrayBase, kNotFound, a_index, names, Find, a_name, result, count, i, Add, index, AddUnique, a_names, a_activeOnly: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140030000_2_f4_mbsscraparray-bstarray.cpp:82 resembles ScrapArray::~ScrapArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "../../bscore/BSTArray_3aa130.h"

class BSFixedString
{
public:
    BSFixedString(const char* a_string);
    BSFixedString(const BSFixedString& a_rhs);
    ~BSFixedString();

    bool operator==(const BSFixedString& a_rhs) const { return data == a_rhs.data; }

    const char* data;  // 00
};

// A string that keeps its text in a buffer of its own.
template <std::size_t SIZE>
class BSStaticString
{
public:
    BSStaticString() : data(nullptr), size(0), capacity(0) {}

    ~BSStaticString()
    {
        data = nullptr;
        size = 0;
        capacity = 0;
    }

    // noexcept: the exception data of the function has no entry that covers this call. The spelling is a guess.
    void Format_1c9390(const char* a_format, ...) noexcept;

    const char* c_str() const { return data ? data : ""; }

    char buffer[SIZE];       // 000
    char* data;              // 108
    std::uint16_t size;      // 110
    std::uint16_t capacity;  // 112
};
static_assert(offsetof(BSStaticString<260>, data) == 0x108, "BSStaticString::data offset");

// The storage and the element count of a scratch array.
class ScrapArrayStorage
{
public:
    ScrapArrayStorage() : allocator(nullptr), data(nullptr), capacity(0) {}

    void Free_ce11f0();

    void* allocator;         // 00
    void* data;              // 08
    std::uint32_t capacity;  // 10
    std::uint32_t unk14;     // 14
};

class ScrapArrayCount
{
public:
    ScrapArrayCount();
    ~ScrapArrayCount();

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};

class ScrapArray : public ScrapArrayStorage, public ScrapArrayCount
{
public:
    ScrapArray() {}

    ~ScrapArray()
    {
        if (data) {
            Free_ce11f0();
            size = 0;
        }
    }
};
static_assert(sizeof(ScrapArray) == 0x20, "ScrapArray size");

// The names of the plugins; the merged bscore/BSTArray_3aa130.h supplies the storage and the growth.
class PluginNameArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    static constexpr std::uint32_t kNotFound = 0xFFFFFFFF;

    const BSFixedString& operator[](std::uint32_t a_index) const
    {
        const BSFixedString* names = static_cast<const BSFixedString*>(pBuffer);
        return names[a_index];
    }

    std::uint32_t Find(const BSFixedString& a_name) const
    {
        std::uint32_t result = kNotFound;
        const std::uint32_t count = iSize;
        for (std::uint32_t i = 0; i < count && result == kNotFound; ++i) {
            result = !((*this)[i] == a_name) ? kNotFound : i;
        }
        return result;
    }

    void Add(const BSFixedString& a_name)
    {
        const std::uint32_t index =
            AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), iAllocSize, sizeof(BSFixedString));
        if (index != kNotFound) {
            BSFixedString* names = static_cast<BSFixedString*>(pBuffer);
            new (&names[index]) BSFixedString(a_name);
        }
    }

    void AddUnique(BSFixedString&& a_name)
    {
        if (Find(a_name) == kNotFound) {
            Add(a_name);
        }
    }
};

class TESDataHandler
{
public:
    static void ReadPluginsTxt(PluginNameArray& a_names, bool a_activeOnly);  // compared: 0x1c09c0
};
