// Source exposure: mixed (the pinned image listing; the merged headers of the lists' destructors, through SearchParams.h).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// CollectionListParams, unk358: GUESS(low)
// SearchParams, bnet::Optional: declared and labelled in the included headers
#pragma once

#include "SearchParams.h"

// What a search for the collections of the user can ask for.
struct CollectionListParams : public SearchParams
{
    bnet::Optional<bool> unk358;  // 358
};
static_assert(sizeof(CollectionListParams) == 0x360, "CollectionListParams size");
