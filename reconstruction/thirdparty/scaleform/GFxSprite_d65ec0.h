// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community headers, CrashLogger PDB names, Skyrim LE symbol map names and FO3 sibling locations not opened, all through the included GFxSprite_d606c0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// GFxSprite_d65ec0, SetLineStyle, SetLineStyle_e07230, ChangeLineStyle_e073c0, SetNoLine_e070c0, ChangeNoLine_e074f0: GUESS(low) STANDIN
// a_drawing, a_width, a_color, a_hinting, a_scaling, a_caps, a_joins, a_miterLimit, kAlphaMask, kThinnestLine, kTwipsPerPixel, width, current: GUESS(low)
// GFxSprite, ShapeDrawing, movieRoot, heap, drawing, get, TakeOver, PrepareDrawing_d5b600: declared and labelled in the included GFxSprite_d606c0.h
#pragma once

#include <cstdint>

#include "GFxSprite_d606c0.h"

// guess: the drawing functions that change the line of the shape; the first two say whether the current shape could take it.
bool SetLineStyle_e07230(ShapeDrawing* a_drawing, float a_width, std::uint32_t a_color, bool a_hinting, std::uint32_t a_scaling,
                         std::uint32_t a_caps, std::uint32_t a_joins, float a_miterLimit);  // callee at 0xe07230
void ChangeLineStyle_e073c0(ShapeDrawing* a_drawing, float a_width, std::uint32_t a_color, bool a_hinting, std::uint32_t a_scaling,
                            std::uint32_t a_caps, std::uint32_t a_joins, float a_miterLimit);  // callee at 0xe073c0
bool SetNoLine_e070c0(ShapeDrawing* a_drawing);     // callee at 0xe070c0
void ChangeNoLine_e074f0(ShapeDrawing* a_drawing);  // callee at 0xe074f0

// The merged GFxSprite view with the one function of this unit.
class GFxSprite_d65ec0 : public GFxSprite
{
public:
    void SetLineStyle(float a_width, std::uint32_t a_color, bool a_hinting, std::uint32_t a_scaling, std::uint32_t a_caps,
                      std::uint32_t a_joins, float a_miterLimit);  // compared: 0xd65ec0
};
