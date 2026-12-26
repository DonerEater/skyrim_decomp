// Source exposure: mixed (community headers; the pinned image listing; a location in the FO4 sibling, reported by the origin check and not opened).
// Code origin: the walk over the hash set is adapted from CommonLibSSE-NG, the rest is an original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xe9f9a0 GlyphCache_e9f9a0::VisitGlyphsB70
// CI hash: 0xe9f9a0 ?VisitGlyphsB70@GlyphCache_e9f9a0@@QEBAXPEAVGlyphVisitor_e9f9a0@@@Z
// 0xe9fb10 GlyphCache_e9f9a0::VisitGlyphsE8
// CI hash: 0xe9fb10 ?VisitGlyphsE8@GlyphCache_e9f9a0@@QEBAXPEAVGlyphVisitor_e9f9a0@@@Z
// Adapted bodies: GlyphSet_e9f9a0::Begin, GlyphSet_e9f9a0::ConstIterator::IsEnd, GlyphSet_e9f9a0::ConstIterator::operator++ from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashSetBase.h:398, :66 and :42 (MIT).
#include "GlyphCache_e9f9a0.h"

// Walks the set at B70.
void GlyphCache_e9f9a0::VisitGlyphsB70(GlyphVisitor_e9f9a0* a_visitor) const
{
    GlyphSet_e9f9a0::ConstIterator it;
    it = glyphsB70.Begin();
    GlyphRect_e9f9a0 rect;
    for (; !it.IsEnd(); ++it) {
        const GlyphNode_e9f9a0* const glyph = (*it).second;
        rect.left = static_cast<float>(glyph->x);
        rect.top = static_cast<float>(glyph->y);
        rect.right = static_cast<float>(glyph->x + glyph->width);
        rect.bottom = static_cast<float>(glyph->y + glyph->height);
        a_visitor->Visit((*it).first, rect, glyph->slot->textureId & ~kSlotFlags);
    }
}

// Walks the set at E8.
void GlyphCache_e9f9a0::VisitGlyphsE8(GlyphVisitor_e9f9a0* a_visitor) const
{
    GlyphSet_e9f9a0::ConstIterator it;
    it = glyphsE8.Begin();
    GlyphRect_e9f9a0 rect;
    for (; !it.IsEnd(); ++it) {
        const GlyphNode_e9f9a0* const glyph = (*it).second;
        rect.left = static_cast<float>(glyph->x);
        rect.top = static_cast<float>(glyph->y);
        rect.right = static_cast<float>(glyph->x + glyph->width);
        rect.bottom = static_cast<float>(glyph->y + glyph->height);
        a_visitor->Visit((*it).first, rect, glyph->slot->textureId & ~kSlotFlags);
    }
}
