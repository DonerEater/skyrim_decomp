// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Allocator_bf8830, g_allocator_bf8830, PendingEntry_bf8830, PendingArray_bf8830, ReserveOne_bf8830, PendingItemList_bf8830: GUESS(low)
#pragma once

#include <cstdint>

class Allocator_bf8830
{
public:
    virtual void Unk_00();
};

extern Allocator_bf8830 g_allocator_bf8830;

struct PendingEntry_bf8830
{
    std::int32_t keyA;      // 00
    std::uint8_t keyB;      // 04
    std::uint8_t unk05[3];  // 05
    std::int32_t keyC;      // 08
};

struct PendingArray_bf8830
{
    PendingEntry_bf8830* data;             // 00
    std::int32_t         size;             // 08
    std::int32_t         capacityAndFlags; // 0C
};

void ReserveOne_bf8830(Allocator_bf8830& a_allocator, PendingArray_bf8830* a_array, std::int32_t a_elementSize);

class PendingItemList_bf8830
{
public:
    void OnEntryAdded(std::int32_t a_index, PendingEntry_bf8830* a_entry);
    void AddUnique(std::int32_t a_keyA, std::uint8_t a_keyB, std::int32_t a_keyC);

    std::uint8_t        unk00[0x410]; // 000
    PendingArray_bf8830 entries;      // 410
};
