// Source exposure: mixed (the pinned image listing; the merged headers of the lists' destructors, through SearchParams.h; CrashLogger names through the included header).
// Code origin: original reconstruction from the pinned image listing; the base class comes from the included header.
// SPDX-License-Identifier: CC0-1.0
// SearchParams1336b80, SearchParams1336da0, unk358: GUESS(low) STANDIN
// SearchParams, bnet::Optional: declared and labelled in the included headers
#pragma once

#include <cstddef>

#include "SearchParams.h"

// The search parameters and a switch that may be missing; what the switch does is not known. CollectionListParams.h has the same members
// and declares no destructor.
struct SearchParams1336b80 : public SearchParams
{
    ~SearchParams1336b80();  // compared: 0x1336b80

    bnet::Optional<bool> unk358;  // 358
};
static_assert(offsetof(SearchParams1336b80, unk358) == 0x358, "SearchParams1336b80::unk358 offset");

// A second class with the same members and a destructor of its own.
struct SearchParams1336da0 : public SearchParams
{
    ~SearchParams1336da0();  // compared: 0x1336da0

    bnet::Optional<bool> unk358;  // 358
};
static_assert(offsetof(SearchParams1336da0, unk358) == 0x358, "SearchParams1336da0::unk358 offset");
