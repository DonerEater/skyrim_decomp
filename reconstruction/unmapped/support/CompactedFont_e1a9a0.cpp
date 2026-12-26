// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: Scaleform::GFx::CompactedFont_e1a9a0::GetGlyphShape.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xe1a9a0 Scaleform::GFx::CompactedFont_e1a9a0::GetGlyphShape
// CI hash: 0xe1a9a0 ?GetGlyphShape@CompactedFont_e1a9a0@GFx@Scaleform@@QEBAXIPEAUGlyphPathIterator_e1a9a0@23@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14230b340.cpp:1
// Adapted bodies: Scaleform::GFx::CompactedFont_e1a9a0::GetGlyphShape.
#include "CompactedFont_e1a9a0.h"

namespace Scaleform
{
namespace GFx
{
// Looks up glyphIndex in the font's glyph info table and populates glyph's bounds, count, and header.
void CompactedFont_e1a9a0::GetGlyphShape(unsigned int glyphIndex, GlyphPathIterator_e1a9a0* glyph) const
{
    unsigned int pos = Decoder.ReadUInt32(GlyphInfoTablePos + glyphIndex * 8 + 4);
    glyph->ReadBounds(pos);
    glyph->Pos += glyph->Decoder.ReadUInt15(glyph->Pos, &glyph->Count);
    glyph->readPathHeader();
}
}
}
