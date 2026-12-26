// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via thirdparty/scaleform/HeapString.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// HeapString: declared and labelled in the included thirdparty/scaleform/HeapString.h
// UI_Text3_15e8680, MeasureTextWidth, TextExtent15e8680, width, height, TextParams15e8680, DrawTextManager15e8680, GetTextExtent, g_drawTextManager369ade0: GUESS(low) STANDIN
// unk00, unk04, unk08, unk0C, unk10, unk18, unk20, unk21, unk22, unk24, unk28, unk2C, unk30, unk1C, unkD0, left, top, right, bottom, label, altLabel, style, useAltLabel: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <string>

#include "thirdparty/scaleform/HeapString.h"

// The size a laid-out text needs.
struct TextExtent15e8680
{
    float width;   // 00
    float height;  // 04
};

// How a text is laid out: a font name among plain values and three switches.
struct TextParams15e8680
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    float unk10;          // 10
    HeapString unk18;     // 18
    bool unk20;           // 20
    bool unk21;           // 21
    bool unk22;           // 22
    std::uint32_t unk24;  // 24
    std::uint32_t unk28;  // 28
    std::uint32_t unk2C;  // 2C
    std::uint32_t unk30;  // 30
};
static_assert(sizeof(TextParams15e8680) == 0x38, "TextParams15e8680 size");

class DrawTextManager15e8680
{
public:
    // Lays a text out in a box of the given width and returns the size it needs.
    TextExtent15e8680 GetTextExtent(const char* a_text, float a_width, const TextParams15e8680* a_params);  // callee at 0x1182970
};
extern DrawTextManager15e8680* g_drawTextManager369ade0;

// A partial view of an interface text element.
class UI_Text3_15e8680
{
public:
    virtual ~UI_Text3_15e8680();  // 00

    float MeasureTextWidth();  // compared: 0x15e8680

    std::uint32_t unk08;           // 08
    float left;                    // 0C
    float top;                     // 10
    float right;                   // 14
    float bottom;                  // 18
    std::uint8_t unk1C[0x3C];      // 1C
    std::string label;             // 58
    std::string altLabel;          // 78
    TextParams15e8680 style;       // 98
    std::uint8_t unkD0[0x10];      // D0
    bool useAltLabel;              // E0
};
static_assert(offsetof(UI_Text3_15e8680, style) == 0x98, "UI_Text3_15e8680::style offset");
static_assert(offsetof(UI_Text3_15e8680, useAltLabel) == 0xE0, "UI_Text3_15e8680::useAltLabel offset");
