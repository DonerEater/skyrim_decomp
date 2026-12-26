// Source exposure: mixed (the pinned image listing; through NodeName_ca2cb0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NamedPart, unk00, name, PartList, parts, numParts, PartFinder, FindByName, lists, numLists: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "NodeName_ca2cb0.h"

struct NamedPart
{
    std::uint8_t  unk00[0xB0];  // 00
    NodeName     name;          // B0
};
struct PartList
{
    std::uint8_t unk00[0x10];  // 00
    NamedPart**  parts;        // 10
    std::int32_t numParts;     // 18
};
class PartFinder
{
public:
    NamedPart* FindByName(const char* a_name) const;

    std::uint8_t unk00[0x18];  // 00
    PartList**   lists;        // 18
    std::int32_t numLists;     // 20
};
