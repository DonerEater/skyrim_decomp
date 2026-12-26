// Source exposure: mixed (the pinned image listing and its strings; CrashLogger PDB names in the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// QueryArray1406210, Open, Close, AddText, AsString, text, depth, isFirst, isPretty, a_text, a_separator: GUESS(low) STANDIN; the merged Obj14061c0 and Obj1406350 declare the same object with unnamed members
// RangeList, begin, end, GetLocal: GUESS(low) STANDIN; reads a FixedVector1281c90, which is declared and labelled in FixedVector1281c90.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../unmapped/support/Url_13e6020.h"
#include "WebRequest_1353b50.h"

// Writes a list into one value of a query.
class QueryArray1406210
{
public:
    QueryArray1406210() : depth(0), isFirst(true), isPretty(false) {}

    void Open();                                             // callee at 0x1406210
    void Close();                                            // callee at 0x14061c0
    void AddText(const char* a_text, char a_separator);      // callee at 0x1406350, which does not read the second argument

    // The same text seen the way Url reads it: both classes start with the heap part and the length.
    const bnet::String& AsString() const
    {
        return reinterpret_cast<const bnet::String&>(text);
    }

    FixedString<0x1F8> text;      // 000
    std::size_t        depth;     // 218
    bool               isFirst;   // 220
    bool               isPretty;  // 221
};
static_assert(sizeof(QueryArray1406210) == 0x228, "QueryArray1406210 size");

// A FixedVector1281c90 whose elements can be read in a loop.
template <class T, std::size_t Room>
class RangeList : public FixedVector1281c90<T, Room>
{
public:
    const T* begin() const
    {
        if (!this->heap.empty()) {
            return this->heap.data();
        }
        return GetLocal();
    }

    const T* end() const
    {
        if (!this->heap.empty()) {
            return this->heap.data() + this->count;
        }
        return GetLocal() + this->count;
    }

private:
    const T* GetLocal() const
    {
        return reinterpret_cast<const T*>(this->storage);
    }
};
