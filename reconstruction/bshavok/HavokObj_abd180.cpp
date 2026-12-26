// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xabd180 HavokObj_abd180::Functionabd180
// Adapted bodies: none
#include "HavokObj_abd180.h"

// Binary-searches the sorted range array for the entry containing the given address.
const RangeEntry_abd180* HavokObj_abd180::Functionabd180(std::uintptr_t a_address) const
{
    const RangeEntry_abd180* base = data;
    std::int32_t count = size;
    while (count > 0) {
        std::int32_t mid = count / 2;
        const RangeEntry_abd180* elem = &base[mid];
        if (a_address < elem->start) {
            count = mid;
        } else if (a_address < elem->start + elem->length) {
            return elem;
        } else {
            count -= mid + 1;
            base += mid + 1;
        }
    }
    return nullptr;
}
