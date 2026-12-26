// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiond30c00, HashSet_d30c00, Table_d30c00, Entry_d30c00, Value_d30c00, ConstIter_d30c00, ClearSet_d30c00, SetRawCapacity_d30c00, AddValue_d30c00, CopyFromIter_d30c00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Value_d30c00
{
    std::uint32_t flags00;   // 00
    std::uint32_t field04;   // 04
    std::int16_t  extra08;   // 08
    std::uint16_t field0A;   // 0A
    std::uint32_t field0C;   // 0C
    std::uint64_t field10;   // 10
    std::uint64_t field18;   // 18
    std::uint64_t field20;   // 20
};
static_assert(sizeof(Value_d30c00) == 0x28, "Value_d30c00 size");

struct Entry_d30c00
{
    std::intptr_t nextInChain00;  // 00
    std::uint64_t reserved08;     // 08
    Value_d30c00  value10;        // 10
};
static_assert(sizeof(Entry_d30c00) == 0x38, "Entry_d30c00 size");

struct Table_d30c00
{
    std::size_t  entryCount00;  // 00
    std::size_t  sizeMask08;    // 08
    Entry_d30c00 entries10[1];  // 10
};

struct HashSet_d30c00;

struct ConstIter_d30c00
{
    const HashSet_d30c00* hash00;   // 00
    std::intptr_t         index08;  // 08

    ConstIter_d30c00() : hash00(nullptr), index08(0) {}
    ConstIter_d30c00(const HashSet_d30c00* a_hash, std::intptr_t a_index) : hash00(a_hash), index08(a_index) {}

    bool                IsEnd() const;
    const Value_d30c00& operator*() const;
    void                operator++();
};
static_assert(sizeof(ConstIter_d30c00) == 0x10, "ConstIter_d30c00 size");

struct HashSet_d30c00
{
    Table_d30c00* table00;  // 00

    std::size_t GetSize() const { return table00 == nullptr ? 0 : table00->entryCount00; }

    ConstIter_d30c00 Begin() const
    {
        if (table00 == nullptr) {
            return ConstIter_d30c00();
        }
        std::intptr_t index = 0;
        while (static_cast<std::size_t>(index) <= table00->sizeMask08 &&
               table00->entries10[index].nextInChain00 == -2) {
            ++index;
        }
        return ConstIter_d30c00(this, index);
    }
};
static_assert(sizeof(HashSet_d30c00) == 0x08, "HashSet_d30c00 size");

inline bool ConstIter_d30c00::IsEnd() const
{
    return hash00 == nullptr || hash00->table00 == nullptr ||
           index08 > static_cast<std::intptr_t>(hash00->table00->sizeMask08);
}

inline const Value_d30c00& ConstIter_d30c00::operator*() const
{
    return hash00->table00->entries10[index08].value10;
}

inline void ConstIter_d30c00::operator++()
{
    if (index08 <= static_cast<std::intptr_t>(hash00->table00->sizeMask08)) {
        ++index08;
        while (static_cast<std::size_t>(index08) <= hash00->table00->sizeMask08 &&
               hash00->table00->entries10[index08].nextInChain00 == -2) {
            ++index08;
        }
    }
}

void ClearSet_d30c00(HashSet_d30c00* a_self);
void SetRawCapacity_d30c00(HashSet_d30c00* a_self, void* a_memAddr, std::size_t a_newSize);
void AddValue_d30c00(HashSet_d30c00* a_self, void* a_memAddr, const Value_d30c00& a_value, std::size_t a_hash);

void Functiond30c00(HashSet_d30c00* a_self, const HashSet_d30c00& a_src);
