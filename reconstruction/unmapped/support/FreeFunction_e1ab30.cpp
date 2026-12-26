// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xe1ab30 Functione1ab30

#include "FreeFunction_e1ab30.h"

// Computes the scaled glyph width for a_glyphIndex from a_self's compacted glyph table, falling back to the entry advance on empty bounds.
float Functione1ab30(const FontData_e1ab30* a_self, std::int32_t a_glyphIndex)
{
    // NOTE: original function does not check a_self or a_self->stream50 for null, nor a_self->unitsPerEm84 for zero.
    if (a_glyphIndex == -1) {
        return 512.0f;
    }

    const ByteStream_e1ab30* stream = a_self->stream50;
    ShapeReader_e1ab30       reader;
    reader.stream00 = stream;

    const std::uint32_t entryOffset = a_self->tableOffset5C + static_cast<std::uint32_t>(a_glyphIndex * 8);
    const std::uint8_t* data = stream->data00;
    const std::uint32_t shapeOffsetPos = entryOffset + 4;
    const std::uint32_t shapeOffset =
        (static_cast<std::uint32_t>(data[shapeOffsetPos + 3]) << 24) |
        (static_cast<std::uint32_t>(data[shapeOffsetPos + 2]) << 16) |
        (static_cast<std::uint32_t>(data[shapeOffsetPos + 1]) << 8) |
        static_cast<std::uint32_t>(data[shapeOffsetPos]);

    reader.ReadBounds_e1d6e0(shapeOffset);

    std::int16_t xMin = reader.xMin0C;
    std::int16_t xMax = reader.xMax10;
    if (xMin >= xMax || reader.yMin0E >= reader.yMax12) {
        const std::uint32_t advancePos = entryOffset + 2;
        xMin = 0;
        xMax = static_cast<std::int16_t>(
            (static_cast<std::uint16_t>(data[advancePos + 1]) << 8) |
            static_cast<std::uint16_t>(data[advancePos]));
    }

    return static_cast<float>(static_cast<std::int32_t>(xMax) - static_cast<std::int32_t>(xMin)) * 1024.0f /
           static_cast<float>(a_self->unitsPerEm84);
}
