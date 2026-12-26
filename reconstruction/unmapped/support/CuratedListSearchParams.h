// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// CuratedListSearchParams, unk000, platforms: GUESS(low)
// FixedList, Buffer126dff0: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "Buffer126dff0.h"
#include "FixedList.h"

// What a search for curated lists can ask for; a partial view.
struct CuratedListSearchParams
{
    std::uint8_t                               unk000[0x168];  // 000
    FixedList<Buffer126dff0, std::uint64_t, 9> platforms;      // 168
};
static_assert(offsetof(CuratedListSearchParams, platforms) == 0x168, "CuratedListSearchParams::platforms offset");
