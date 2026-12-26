// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe28d60 GFxConstShapeNoStyles::GetShapeAndPathCounts
// Adapted bodies: none
// ReadPackedUInt: GUESS(low)
#include "GFxConstShapeNoStyles_e28d60.h"

namespace
{
// Little-endian integer stored in one to four bytes.
inline std::uint32_t ReadPackedUInt(const std::uint8_t* a_data, std::uint32_t a_byteCount)
{
    std::uint32_t value = 0;
    std::uint32_t shift = 0;
    for (std::uint32_t i = 0; i < a_byteCount; ++i, shift += 8) {
        value |= static_cast<std::uint32_t>(a_data[i]) << shift;
    }
    return value;
}
}

// The leading byte gives the width of the size field and of the two counts; the counts are
// the last two values of the block.
void GFxConstShapeNoStyles::GetShapeAndPathCounts(std::int32_t* a_shapeCount, std::int32_t* a_pathCount)
{
    const std::uint8_t* data = pathData;
    const std::uint32_t flags = data[0];
    const std::uint32_t sizeBytes = ((flags >> 3) & 3) + 1;
    const std::uint32_t countBytes = ((flags >> 5) & 3) + 1;
    const std::uint8_t* sizeField = data + 1;

    const std::uint8_t* counts = data + ReadPackedUInt(sizeField, sizeBytes) - countBytes * 2;
    if (a_shapeCount) {
        *a_shapeCount = ReadPackedUInt(counts, countBytes);
    }
    counts += countBytes;
    if (a_pathCount) {
        *a_pathCount = ReadPackedUInt(counts, countBytes);
    }
}
