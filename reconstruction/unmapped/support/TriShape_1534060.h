// Source exposure: mixed (the pinned image listing; through AutoMemContext.h, Renderer_1534060.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TriShapeData, unk00, indices, TriShape, MapIndices, unk000, data, unk140, numTriangles: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "Renderer_1534060.h"
#include "bscore/AutoMemContext.h"

struct TriShapeData
{
    std::uint8_t unk00[0x28];  // 00
    IndexBuffer* indices;      // 28
};
class TriShape
{
public:
    std::uint32_t MapIndices(void* a_unk1, void* a_unk2, void*& a_out);

    std::uint8_t  unk000[0x138];  // 000
    TriShapeData* data;           // 138
    std::uint8_t  unk140[0x18];   // 140
    std::uint16_t numTriangles;   // 158
};
