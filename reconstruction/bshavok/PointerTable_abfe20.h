// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TableEntry, key, value, VisitEntry, BeginVisit, PointerTable, Iterator, ForEach, FindUsed, GetFirst, GetNext, IsValid, GetValue, GetKey, entries, unk08, hashMask: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

struct TableEntry
{
    std::uint64_t key;    // 00
    void*         value;  // 08
};
void VisitEntry(void* a_context, void* a_value, std::uint64_t a_key);  // callee at 0xac5420
void BeginVisit(void* a_context);  // callee at 0xac4ba0
class PointerTable
{
public:
    typedef std::int64_t Iterator;

    void ForEach(void* a_context) const;

    // The first used entry at or after an index.
    Iterator FindUsed(std::int32_t a_index) const
    {
        std::int32_t i;
        for (i = a_index; i <= hashMask; i++) {
            if (entries[i].key != static_cast<std::uint64_t>(-1)) {
                break;
            }
        }
        return i;
    }
    Iterator GetFirst() const { return FindUsed(0); }
    Iterator GetNext(Iterator a_it) const { return FindUsed(static_cast<std::int32_t>(a_it) + 1); }
    bool     IsValid(Iterator a_it) const { return static_cast<std::int32_t>(a_it) <= hashMask; }

    void*         GetValue(Iterator a_it) const { return entries[static_cast<std::int32_t>(a_it)].value; }
    std::uint64_t GetKey(Iterator a_it) const { return entries[static_cast<std::int32_t>(a_it)].key; }

    TableEntry*  entries;   // 00
    std::int32_t unk08;     // 08
    std::int32_t hashMask;  // 0C
};
