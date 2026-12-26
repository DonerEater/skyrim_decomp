// Source exposure: mixed (community headers and CrashLogger PDB names through the included headers; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// 0xe32fc0 GFxTextLineAllocator::FreeLine
// CI hash: 0xe32fc0 ?FreeLine@GFxTextLineAllocator@@QEAAXPEAUGFxTextLine@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "GFxTextLine_e32fc0.h"

// Frees a line together with the formats that it holds.
void GFxTextLineAllocator::FreeLine(GFxTextLine* a_line)
{
    if (a_line) {
        if (a_line->HasFormats()) {
            GFxTextLineGlyph* glyphs = a_line->GetGlyphs();
            std::uint32_t count = a_line->GetGlyphCount();
            ReleaseFormats(glyphs, count, a_line->GetFormats());
            a_line->ClearGlyphCount();
        }
        g_globalHeap->Free(a_line);
    }
}
