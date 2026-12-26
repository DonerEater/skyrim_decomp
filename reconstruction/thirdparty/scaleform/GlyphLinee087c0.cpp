// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original implementation written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe087c0 GlyphLinee087c0::Begin
// CI hash: 0xe087c0 ?Begin@GlyphLinee087c0@@QEAA?AVGlyphIteratore087c0@@XZ
// Adapted bodies: none.
#include "GlyphLinee087c0.h"

// isCompact, count, glyphs: GUESS(low)
// Returns an iterator at the first glyph of the line; where the glyphs start depends on the size of the header.
GlyphIteratore087c0 GlyphLinee087c0::Begin()
{
    const bool isCompact = IsCompact();
    const std::uint32_t count = isCompact ? compactCount : fullCount;
    GlyphEntrye087c0* glyphs = reinterpret_cast<GlyphEntrye087c0*>(isCompact ? &compactTail : &fullTail);
    return GlyphIteratore087c0(glyphs, count, Functione331c0(this));
}
