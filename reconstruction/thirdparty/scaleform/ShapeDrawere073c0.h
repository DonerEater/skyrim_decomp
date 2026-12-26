// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through the included headers; the public Fallout 4 sibling decompilation through ScaleformHeape43af0_e43af0.h and GFxEditTextCharacterDef_d945c0.h; community headers through the included header).
// Code origin: original implementation written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ShapeDrawere073c0, StyleListse073c0: GUESS(low) STANDIN; second views of Statee07230 and Historye07230 (FreeFunction_e07230.h), which end before the fields written here
// ShapeDrawere073c0::SetLineStyle, ShapeDrawere073c0::kEndCapShift, ShapeDrawere073c0::styles, ShapeDrawere073c0::lineIndex, ShapeDrawere073c0::lineStyle, ShapeDrawere073c0::isChanged, StyleListse073c0::AddLineStyle, a_style, a_width, a_color, a_hinting, a_scaling, a_cap, a_join, a_miterLimit: GUESS(low)
// LineStylee03c90: from LineStylee03c90.h, labelled there; GColor: from GFxEditTextCharacterDef_d945c0.h, labelled there
// Adapted bodies: none.
#pragma once

#include "LineStylee03c90.h"

#include <cstddef>
#include <cstdint>

// The styles that a drawing uses.
class StyleListse073c0
{
public:
    // Adds a copy of a line style and returns its number, counted from 1. The merged FreeFunction_e06ca0.h declares this
    // function as Functione06ca0 with two views, Ownere06ca0 and Elemente06ca0, that leave the members of the style out.
    std::uint32_t AddLineStyle(const LineStylee03c90& a_style);  // callee at 0xe06ca0
};

// A partial view of the object that script code draws lines and shapes with.
class ShapeDrawere073c0
{
public:
    static constexpr int kEndCapShift = 2;  // from the start cap bits of a style to its end cap bits

    // Draws the next lines in a new style; both ends of a line get the same cap.
    void SetLineStyle(float a_width, GColor a_color, bool a_hinting, std::uint32_t a_scaling, std::uint32_t a_cap, std::uint32_t a_join, float a_miterLimit);

    std::uint64_t     unk00[2];   // 00
    StyleListse073c0* styles;     // 10
    std::uint64_t     unk18;      // 18
    std::uint32_t     lineIndex;  // 20
    std::uint64_t     unk28[14];  // 28
    LineStylee03c90   lineStyle;  // 98
    bool              unkB8;      // B8
    bool              isChanged;  // B9
};
static_assert(offsetof(ShapeDrawere073c0, lineStyle) == 0x98, "lineStyle offset");
static_assert(offsetof(ShapeDrawere073c0, isChanged) == 0xB9, "isChanged offset");
