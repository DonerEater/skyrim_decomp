// Source exposure: mixed (the pinned image listing; through hkArray_ab2a50.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb5d830 PropertyList::SetProperty
// CI hash: 0xb5d830 ?SetProperty@PropertyList@@QEAAXHUPropertyValue@@@Z
// Adapted bodies: none
#include "PropertyList_b5d830.h"

// Changes the value of a key, or adds the key.
void PropertyList::SetProperty(std::int32_t a_key, PropertyValue a_value)
{
    for (std::int32_t i = 0; i < properties._size; i++) {
        if (properties._data[i].key == a_key) {
            properties._data[i].value = a_value;
            return;
        }
    }
    Property& added = properties.ExpandOne();
    added.value = a_value;
    added.key = a_key;
}
