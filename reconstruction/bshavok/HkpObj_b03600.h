// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// HkpObj_b03600, HkpAlloc_b03600, g_alloc_b03600, HkpReserveArray_b03600, HkpEntry_b03600, HkpEntryArray_b03600, HkpOutput_b03600: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct HkpAlloc_b03600
{
    void* vtable;  // 00
};

extern HkpAlloc_b03600 g_alloc_b03600;

void HkpReserveArray_b03600(HkpAlloc_b03600* a_alloc, void* a_array, std::int32_t a_capacity, std::int32_t a_elemSize);

struct HkpEntry_b03600
{
    void* ptr;           // 00
    std::uint64_t unk08; // 08
};
static_assert(sizeof(HkpEntry_b03600) == 0x10, "HkpEntry_b03600 size");

struct HkpEntryArray_b03600
{
    HkpEntry_b03600* data;          // 00
    std::int32_t size;              // 08
    std::int32_t capacityAndFlags;  // 0C
};
static_assert(sizeof(HkpEntryArray_b03600) == 0x10, "HkpEntryArray_b03600 size");

struct HkpOutput_b03600
{
    HkpEntryArray_b03600* entries;  // 00
};

struct HkpObj_b03600
{
    void CollectGenerators(std::uint8_t a_flags, HkpOutput_b03600* a_out);

    std::uint8_t unk00[0x48];       // 00
    void** generators;              // 48
    std::int32_t generatorCount;    // 50
    std::uint8_t unk54[0x5];        // 54
    std::int8_t selectedIndex;      // 59
};
static_assert(offsetof(HkpObj_b03600, generators) == 0x48, "HkpObj_b03600::generators offset");
static_assert(offsetof(HkpObj_b03600, generatorCount) == 0x50, "HkpObj_b03600::generatorCount offset");
static_assert(offsetof(HkpObj_b03600, selectedIndex) == 0x59, "HkpObj_b03600::selectedIndex offset");
