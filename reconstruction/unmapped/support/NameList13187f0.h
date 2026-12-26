// Source exposure: mixed (the pinned image listing; the included headers took function boundaries from CrashLogger's PDB).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NameList13187f0, Contains, names, unk00, GetBegin, GetEnd, a_name, a_texts: GUESS(low) STANDIN; how many names have room in place is not known, one is taken from the included header
// Texts1281c90, InlineText, Obj128eed0, Function128eed0, CompareNoCase_128eb20: GUESS(low); declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "FixedVector1281c90.h"

// An object with a list of names.
class NameList13187f0
{
public:
    // Tells whether the list has the given name; upper and lower case are the same.
    bool Contains(const char* a_name);  // compared: 0x13187f0

    std::uint8_t unk00[0x10];  // 00
    Texts1281c90 names;        // 10
};
static_assert(offsetof(NameList13187f0, names) == 0x10, "NameList13187f0::names offset");
