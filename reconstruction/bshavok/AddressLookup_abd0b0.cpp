// Source exposure: mixed (the pinned image listing; through hkArray_ab2a50.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xabd0b0 AddressLookup::FindRanges
// CI hash: 0xabd0b0 ?FindRanges@AddressLookup@@QEBAXAEAU?$hkArray@PEBUAddressRange@@@@@Z
// Adapted bodies: none
#include "AddressLookup_abd0b0.h"

// Finds the range of every address; both lists are sorted.
void AddressLookup::FindRanges(hkArray<const AddressRange*>& a_out) const
{
    const std::int32_t count = entries._size;
    a_out.Reserve(count);
    a_out._size = count;
    ClearMemory(a_out._data, 0, count * static_cast<std::int32_t>(sizeof(void*)));
    const AddressRange* range = ranges._data;
    const AddressRange* end = range + ranges._size;
    for (std::int64_t i = 0; i < count && range < end; i++) {
        const std::uint64_t address = entries._data[i].address;
        while (range < end && address >= range->start) {
            if (address < range->start + range->size) {
                a_out._data[i] = range;
                break;
            }
            range++;
        }
    }
}
