// Source exposure: mixed (the pinned image listing; through hkArray_ab2a50.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// AddressRange, start, size, unk10, AddressEntry, unk00, address, unk18, ClearMemory, AddressLookup, FindRanges, entries, ranges: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray_ab2a50.h"

struct AddressRange
{
    std::uint64_t start;  // 00
    std::uint64_t size;   // 08
    std::uint64_t unk10;  // 10
};
struct AddressEntry
{
    std::uint8_t  unk00[0x10];  // 00
    std::uint64_t address;      // 10
    std::uint64_t unk18;        // 18
};
void ClearMemory(void* a_memory, std::int32_t a_value, std::int32_t a_numBytes);  // callee at 0xaa5f90
class AddressLookup
{
public:
    void FindRanges(hkArray<const AddressRange*>& a_out) const;

    hkArray<AddressEntry> entries;  // 00
    hkArray<AddressRange> ranges;   // 10
};
