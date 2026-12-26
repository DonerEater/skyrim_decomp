// Source exposure: mixed (this project's unit for 0x7acf60; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x7ad0c0 Owner7ad0c0::Function7ad0c0
// CI hash: 0x7ad0c0 ?Function7ad0c0@Owner7ad0c0@@QEAAXAEBQEAXAEBV?$Reference6b7650@VCounted7ad0c0@@@@@Z
#include "Owner7ad0c0.h"

// guess: replaces the value of the entry with a_key, or appends an entry of a_key and a_value when the list has none.
void Owner7ad0c0::Function7ad0c0(void* const& a_key, const Reference6b7650<Counted7ad0c0>& a_value)
{
    const std::uint32_t index = FindKey(a_key);
    if (index != kNoIndex6b7650) {
        (*this)[index].value = a_value;
    } else {
        AppendEntry(a_key, a_value);
    }
}
