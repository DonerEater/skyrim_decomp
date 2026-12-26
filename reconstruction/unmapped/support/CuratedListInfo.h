// Source exposure: mixed (the pinned image listing; the merged headers Buffer126dff0.h and FreeFunction_126be60.h).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// CuratedListInfo, id, ids: GUESS(low)
// FixedList, Buffer126dff0: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "Buffer126dff0.h"
#include "FixedList.h"

// Which curated list the service is asked for.
struct CuratedListInfo
{
    const char*                                id = nullptr;  // 00
    FixedList<Buffer126dff0, std::uint64_t, 9> ids;           // 08
};
static_assert(sizeof(CuratedListInfo) == 0x70, "CuratedListInfo size");
