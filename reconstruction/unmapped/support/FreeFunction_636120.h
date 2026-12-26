// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Entry_636120, Array_636120, SwapMem_ce0f40, Exchange_636120, Partition_636120, Function636120: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry_636120 {
    std::uint8_t unk00[0x0C];
    std::uint32_t key0C;
    std::uint64_t unk10;
};
static_assert(offsetof(Entry_636120, key0C) == 0x0C, "Entry_636120 key0C offset");
static_assert(sizeof(Entry_636120) == 0x18, "Entry_636120 size");

struct Array_636120 {
    void* heap00;
    Entry_636120* data08;
    std::uint32_t capacity10;
    std::uint32_t unk14;
    std::uint32_t size18;
    std::uint32_t unk1C;
};
static_assert(offsetof(Array_636120, data08) == 0x08, "Array_636120 data08 offset");
static_assert(offsetof(Array_636120, size18) == 0x18, "Array_636120 size18 offset");

void SwapMem_ce0f40(void* first, void* second, void* scratch, std::uint32_t size);

inline void Exchange_636120(Entry_636120& first, Entry_636120& second)
{
    Entry_636120 scratch;
    SwapMem_ce0f40(&first, &second, &scratch, sizeof(Entry_636120));
}

inline std::uint32_t Partition_636120(Array_636120* array, void*, std::uint32_t low, std::uint32_t high)
{
    std::uint32_t left = low;
    std::uint32_t right = high;
    const Entry_636120& pivot = array->data08[low];
    while (left < right) {
        while (left < right && pivot.key0C > array->data08[right].key0C) {
            --right;
        }
        while (left < right && !(pivot.key0C > array->data08[left].key0C)) {
            ++left;
        }
        if (left < right) {
            Exchange_636120(array->data08[left], array->data08[right]);
        }
    }
    Exchange_636120(array->data08[low], array->data08[right]);
    return right;
}

void Function636120(Array_636120* array, void* comparator, std::uint32_t low, std::uint32_t high);  // compared: 0x636120
