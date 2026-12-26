// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// GetContentInfo, GetCollectionInfo, id, language, unk08, unk10, unk18: GUESS(low)
// bnet::Optional: declared and labelled in the included header
#pragma once

#include <cstdint>

#include "Optional.h"

// Which piece of content or which bundle the service is asked for.
struct GetContentInfo
{
    const char*          id = nullptr;  // 00
    bnet::Optional<bool> unk08;         // 08
    std::uint64_t        unk10 = 0;     // 10
    bool                 unk18 = true;  // 18
};
static_assert(sizeof(GetContentInfo) == 0x20, "GetContentInfo size");

// Which collection the service is asked for.
struct GetCollectionInfo
{
    const char* id = nullptr;        // 00
    const char* language = nullptr;  // 08
    bool        unk10 = true;        // 10
};
static_assert(sizeof(GetCollectionInfo) == 0x18, "GetCollectionInfo size");
