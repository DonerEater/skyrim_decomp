// Source exposure: mixed (the pinned image listing; through hkArray_ab2a50.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xab2a50 hkMapBase::GetKeysAndValues
// CI hash: 0xab2a50 ?GetKeysAndValues@hkMapBase@@QEBAXAEAU?$hkArray@_K@@AEAU?$hkArray@H@@@Z
// Adapted bodies: none
#include "hkMapBase_ab2a50.h"

// Copies the keys and the values out; the first entry stands for nothing.
void hkMapBase::GetKeysAndValues(hkArray<std::uint64_t>& a_keys, hkArray<std::int32_t>& a_values) const
{
    const std::int32_t count = elements._size;
    a_keys.Reserve(count);
    a_keys._size = count;
    a_values.Reserve(count);
    a_values._size = count;
    if (count != 0) {
        a_keys._data[0] = 0;
        a_values._data[0] = -1;
        for (std::int64_t i = 1; i < count; i++) {
            const MapElement& element = elements._data[i];
            a_keys._data[i] = element.key;
            a_values._data[i] = element.value;
        }
    }
}
