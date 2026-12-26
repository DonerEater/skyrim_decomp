// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe9f0e0 Ownere9f0e0::GetGlyph
// CI hash: 0xe9f0e0 ?GetGlyph@Ownere9f0e0@@QEAAPEAUGlyph_e9f0e0@@PEAXAEBUGlyphKey_e9f0e0@@_N0I0@Z
// Adapted bodies: none
// found, glyph: GUESS(low)
#include "Ownere9f0e0_e9f0e0.h"

// A glyph that is found counts as used just now, so its place is given up last.
Glyph_e9f0e0* Ownere9f0e0::GetGlyph(void* a_font, const GlyphKey_e9f0e0& a_key, bool a_flag, void* a_arg5, std::uint32_t a_arg6, void* a_arg7)
{
    Glyph_e9f0e0** found = glyphs.Find(a_key);
    Glyph_e9f0e0*  glyph = found ? *found : nullptr;
    if (glyph) {
        recentSlots.BringToFront(glyph->slot);
        return glyph;
    }
    return MakeGlyph(a_font, a_key, a_flag, a_arg5, a_arg6, a_arg7);
}
