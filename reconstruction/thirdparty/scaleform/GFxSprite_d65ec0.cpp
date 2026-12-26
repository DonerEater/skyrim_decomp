// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community headers, CrashLogger PDB names, Skyrim LE symbol map names and FO3 sibling locations not opened, all through the included GFxSprite_d606c0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the drawing set-up follows the merged GASMovieClipProto_d55bb0.cpp
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd65ec0 GFxSprite_d65ec0::SetLineStyle
// Adapted bodies: none.
#include "GFxSprite_d65ec0.h"

namespace
{
    constexpr std::uint32_t kAlphaMask = 0xFF000000;
    constexpr float kThinnestLine = 0.05f;
    constexpr float kTwipsPerPixel = 20.0f;
}

// Sets the line of the drawing, made on first use; a line without alpha means no line. When the current shape
// cannot take the change, a new shape is started first.
void GFxSprite_d65ec0::SetLineStyle(float a_width, std::uint32_t a_color, bool a_hinting, std::uint32_t a_scaling, std::uint32_t a_caps,
                                    std::uint32_t a_joins, float a_miterLimit)
{
    ShapeDrawing* current = drawing.get();
    if (!current) {
        current = new (movieRoot->heap) ShapeDrawing;
        drawing.TakeOver(current);
    }
    if (a_color & kAlphaMask) {
        float width = a_width;
        if (width <= 0.0f) {
            width = kThinnestLine;
        }
        width *= kTwipsPerPixel;
        if (!SetLineStyle_e07230(current, width, a_color, a_hinting, a_scaling, a_caps, a_joins, a_miterLimit)) {
            PrepareDrawing_d5b600(false);
            ChangeLineStyle_e073c0(drawing.get(), width, a_color, a_hinting, a_scaling, a_caps, a_joins, a_miterLimit);
        }
    } else if (!SetNoLine_e070c0(current)) {
        PrepareDrawing_d5b600(false);
        ChangeNoLine_e074f0(drawing.get());
    }
}
