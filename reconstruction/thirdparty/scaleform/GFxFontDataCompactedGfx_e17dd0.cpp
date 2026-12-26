// Source exposure: mixed (community headers; CrashLogger PDB names and layouts through GFxFontDataCompactedGfx_e17dd0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe17dd0 GFxFontDataCompactedGfx::GFxFontDataCompactedGfx
#include "GFxFontDataCompactedGfx_e17dd0.h"

// Starts without font data; the glyph provider reads from this font's own block.
GFxFontDataCompactedGfx::GFxFontDataCompactedGfx() :
    provider(fontData)
{
}
