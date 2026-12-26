// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function30a3c0, WeightGlobal_30a3c0, Entry_30a3c0, ListNode_30a3c0, RandomGen_30a3c0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct WeightGlobal_30a3c0
{
    std::uint8_t gap00[0x34];  // 00
    float        value34;      // 34
};
static_assert(offsetof(WeightGlobal_30a3c0, value34) == 0x34, "WeightGlobal_30a3c0::value34 offset");

struct Entry_30a3c0
{
    std::uint32_t GetWeight() const
    {
        return global10 ? static_cast<std::uint32_t>(global10->value34) : weight08;
    }

    void*                result00;  // 00
    std::uint32_t        weight08;  // 08
    WeightGlobal_30a3c0* global10;  // 10
};
static_assert(offsetof(Entry_30a3c0, weight08) == 0x08, "Entry_30a3c0::weight08 offset");
static_assert(offsetof(Entry_30a3c0, global10) == 0x10, "Entry_30a3c0::global10 offset");

struct ListNode_30a3c0
{
    Entry_30a3c0*    entry00;  // 00
    ListNode_30a3c0* next08;   // 08
};
static_assert(offsetof(ListNode_30a3c0, next08) == 0x08, "ListNode_30a3c0::next08 offset");

class RandomGen_30a3c0
{
public:
    RandomGen_30a3c0();                               // compared callee: 0xce4400
    ~RandomGen_30a3c0();                              // registered via atexit
    std::uint32_t Next(std::uint32_t a_maxExclusive); // compared callee: 0xce44e0

private:
    std::uint64_t state00;  // 00
};

// Selects a weighted random entry from a singly linked list using a static RNG instance.
void* Function30a3c0(ListNode_30a3c0* a_list);  // compared: 0x30a3c0
