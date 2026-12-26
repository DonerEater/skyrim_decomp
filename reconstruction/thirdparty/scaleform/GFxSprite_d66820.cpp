// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community headers, CrashLogger PDB names, Skyrim LE symbol map names and FO3 sibling locations not opened, all through the included GFxSprite_d606c0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; follows the merged GFxSprite_d65ec0.cpp
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd66820 GFxSprite_d66820::Functiond66820
// Adapted bodies: none.
#include "GFxSprite_d66820.h"

// Clears the sprite drawing line style, creating the ShapeDrawing lazily and resetting the shape if needed.
void GFxSprite_d66820::Functiond66820()
{
    ShapeDrawing* current = drawing.get();
    if (!current) {
        current = new (movieRoot->heap) ShapeDrawing;
        drawing.TakeOver(current);
    }
    if (!SetNoLine_e070c0(current)) {
        if (!drawing.get()) {
            drawing.TakeOver(new (movieRoot->heap) ShapeDrawing);
        }
        movieRoot->flags25e0 |= GFxMovieRoot::kFlag_400;
        MarkChangedByScript_d35d50();
        ResetDrawing_e06ae0(drawing.get(), false);
        ChangeNoLine_e074f0(drawing.get());
    }
}
