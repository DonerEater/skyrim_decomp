// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original implementation written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe1a4b0 GFxFontDataCompactedGfxe1a4b0::GetGlyphHeight
// CI hash: 0xe1a4b0 ?GetGlyphHeight@GFxFontDataCompactedGfxe1a4b0@@UEBAMH@Z
// Adapted bodies: none.
#include "GFxFontDataCompactedGfxe1a4b0.h"

// kEmSquare, kEntrySize, kShapeOffsetPlace, source, reader, entry, data, shapeOffset, top, bottom: GUESS(low)
static constexpr float         kEmSquare = 1024.0f;
static constexpr std::uint32_t kEntrySize = 8;
static constexpr std::uint32_t kShapeOffsetPlace = 4;

// Takes the height from the bounds of the glyph shape and scales it to the em square.
float GFxFontDataCompactedGfxe1a4b0::GetGlyphHeight(std::int32_t a_glyphIndex) const
{
    if (a_glyphIndex == -1) {
        return kEmSquare;
    }

    const ByteStream_e1ab30* source = stream;
    ShapeReader_e1ab30 reader;
    reader.stream00 = source;

    // The table entry of the glyph holds the place of its shape, lowest byte first.
    const std::uint32_t entry = tableOffset + static_cast<std::uint32_t>(a_glyphIndex) * kEntrySize + kShapeOffsetPlace;
    const std::uint8_t* data = source->data00;
    const std::uint32_t shapeOffset =
        (static_cast<std::uint32_t>(data[entry + 3]) << 24) |
        (static_cast<std::uint32_t>(data[entry + 2]) << 16) |
        (static_cast<std::uint32_t>(data[entry + 1]) << 8) |
        static_cast<std::uint32_t>(data[entry]);
    reader.ReadBounds_e1d6e0(shapeOffset);

    // A glyph with empty bounds has no height.
    std::int16_t bottom;
    std::int16_t top;
    if (reader.xMin0C < reader.xMax10 && reader.yMin0E < reader.yMax12) {
        top = reader.yMin0E;
        bottom = reader.yMax12;
    } else {
        bottom = 0;
        top = 0;
    }
    return static_cast<float>(bottom - top) * kEmSquare / static_cast<float>(unitsPerEm);
}
