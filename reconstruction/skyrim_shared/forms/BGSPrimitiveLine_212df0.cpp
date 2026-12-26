// Source exposure: mixed (the pinned image listing and its run-time type information; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x212df0 BGSPrimitiveLine::Create
// CI hash: 0x212df0 ?Create@BGSPrimitiveLine@@SAPEAV1@MPEBUColor212df0@@@Z
// Adapted bodies: none
#include "BGSPrimitiveLine_212df0.h"

// The allocation context for a primitive.
constexpr std::uint32_t kPrimitiveContext = 0x1F;

// Makes the line under the context kPrimitiveContext and gives it its colour first, then its size.
// NOTE: the constructor has set the type already. The original stores it a second time after the two calls.
BGSPrimitiveLine* BGSPrimitiveLine::Create(float a_length, const Color212df0* a_color)
{
    MemoryContextScope scope(kPrimitiveContext);
    BGSPrimitiveLine*  line = new BGSPrimitiveLine;
    const Size212df0   size(a_length, g_lineWidth2079630, g_lineWidth2079630);
    line->SetColor(a_color);
    line->SetSize(size);
    line->type = kLine;
    return line;
}
