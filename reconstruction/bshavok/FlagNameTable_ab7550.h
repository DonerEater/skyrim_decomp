// Source exposure: mixed (the pinned image listing; through hkArray_ab2a50.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FlagName, value, name, FlagNameTable, SplitFlags, unk00, items, size: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray_ab2a50.h"

struct FlagName
{
    std::int32_t value;  // 00
    const char*  name;   // 08
};
class FlagNameTable
{
public:
    std::int32_t SplitFlags(std::uint32_t a_flags, hkArray<const char*>& a_names, std::uint32_t& a_rest) const;

    std::uint64_t   unk00;  // 00
    const FlagName* items;  // 08
    std::int32_t    size;   // 10
};
