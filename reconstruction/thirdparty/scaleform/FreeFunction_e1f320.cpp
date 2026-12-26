// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xe1f320 VisitTextureGlyphs
// CI hash: 0xe1f320 ?VisitTextureGlyphs@@YAXPEAUTextureGlyphData@@PEAVGlyphVisitor@@@Z
// Adapted bodies: none
#include "FreeFunction_e1f320.h"

// Hands every texture glyph to the visitor in order.
void VisitTextureGlyphs(TextureGlyphData* data, GlyphVisitor* visitor)
{
    const std::uint64_t total = data->glyphCount;
    for (std::uint64_t i = 0; i < total; ++i) {
        visitor->Visit(static_cast<std::uint32_t>(i), &data->glyphs[i]);
    }
}
