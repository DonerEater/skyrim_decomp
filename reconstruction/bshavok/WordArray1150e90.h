// Source exposure: mixed (the pinned image listing; through the included headers, CommonLibSSE-NG declarations, CrashLogger PDB names and names in the 2013 symbol map).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// WordArray1150e90, a_other: GUESS(low) STANDIN; an array of eight-byte elements whose type is not known
#pragma once

#include <cstdint>

#include "ContainerArray.h"

class WordArray1150e90 : public ContainerArray<std::uint64_t>
{
public:
    WordArray1150e90& operator=(const WordArray1150e90& a_other);  // compared: 0x1150e90
};
static_assert(sizeof(WordArray1150e90) == 0x10, "WordArray1150e90 size");
