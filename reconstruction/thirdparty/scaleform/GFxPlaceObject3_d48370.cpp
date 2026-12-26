// Source exposure: mixed (CommonLibSSE-NG declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xd48370 GFxPlaceObject3::Functiond48370
// 0xd48510 GFxPlaceObject3::GetPlaceFlags
// Adapted bodies: none
#include "GFxPlaceObject3_d48370.h"

// Reads the 16-bit number behind the two flag bytes, low byte first; presumably the depth to place the object at.
std::uint16_t GFxPlaceObject3::Functiond48370() const
{
    const std::size_t offset = GetRecordOffset();
    const std::uint8_t* const record = GetRecord();
    return static_cast<std::uint16_t>(record[offset + 2] | (record[offset + 3] << 8));
}

// Merges the two flag bytes of the record: the lowest bit of the second byte (the filter list) and the bit above it (the
// blend mode) take the places of the name and clip action flags of the first one.
GFxPlaceFlags& GFxPlaceObject3::GetPlaceFlags(GFxPlaceFlags& a_flags)
{
    const std::size_t offset = GetRecordOffset();
    const std::uint8_t* const record = GetRecord();
    const std::uint8_t secondFlags = record[offset + 1];
    a_flags = static_cast<GFxPlaceFlags>((record[0] & ~(kHasName | kHasClipActions)) |
        ((((secondFlags & ~kHasFilterList) << 1) | (secondFlags & kHasFilterList)) << 5));
    return a_flags;
}
