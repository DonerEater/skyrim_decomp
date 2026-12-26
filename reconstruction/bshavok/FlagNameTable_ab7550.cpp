// Source exposure: mixed (the pinned image listing; through hkArray_ab2a50.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xab7550 FlagNameTable::SplitFlags
// CI hash: 0xab7550 ?SplitFlags@FlagNameTable@@QEBAHIAEAU?$hkArray@PEBD@@AEAI@Z
// Adapted bodies: none
#include "FlagNameTable_ab7550.h"

// Names the flags that are set, and tells whether some have no name.
std::int32_t FlagNameTable::SplitFlags(std::uint32_t a_flags, hkArray<const char*>& a_names, std::uint32_t& a_rest) const
{
    a_names._size = 0;
    for (std::int32_t i = size - 1; i >= 0 && a_flags != 0; i--) {
        const FlagName&     item = items[i];
        const std::uint32_t value = item.value;
        if ((value & a_flags) == value) {
            a_names.PushValue(item.name);
            a_flags &= ~value;
        }
    }
    a_rest = a_flags;
    return a_flags != 0;
}
