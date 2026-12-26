// Source exposure: mixed (the pinned image listing; the merged headers of the members).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SearchParams, Buffer126ded0, bnet::Optional: declared and labelled in the included headers
// SearchQueryBase1336e30, SearchQuery_1336e30, unk358, unk360: GUESS(low) STANDIN
#pragma once

#include <cstddef>

#include "Buffer126ded0.h"
#include "SearchParams.h"

// What the queries at 0x1336e30 and 0x1336e70 add to the common search parameters.
struct SearchQueryBase1336e30 : public SearchParams
{
    bnet::Optional<bool> unk358;  // 358
    Buffer126ded0        unk360;  // 360
};
static_assert(offsetof(SearchQueryBase1336e30, unk360) == 0x360, "SearchQueryBase1336e30::unk360 offset");

// One of the queries; which one is not known.
struct SearchQuery_1336e30 : public SearchQueryBase1336e30
{
    ~SearchQuery_1336e30();  // compared: 0x1336e30
};
