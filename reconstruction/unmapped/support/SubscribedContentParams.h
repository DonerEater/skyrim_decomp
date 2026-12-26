// Source exposure: mixed (the pinned image listing; the merged headers of the lists' destructors, through SearchParams.h).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// SubscribedContentParams, unk358, unk360: GUESS(low)
// SearchParams, FixedList, bnet::Optional, Buffer126ded0: declared and labelled in the included headers
#pragma once

#include "Buffer126ded0.h"
#include "SearchParams.h"

// What a search for the content that the user subscribed to or bookmarked can ask for.
struct SubscribedContentParams : public SearchParams
{
    bnet::Optional<bool>                          unk358;  // 358
    FixedList<Buffer126ded0, std::uint64_t, 0x30> unk360;  // 360
};
static_assert(sizeof(SubscribedContentParams) == 0x500, "SubscribedContentParams size");
