// Source exposure: mixed (community headers; the pinned image listing; momusdigital/f4_decomp@ac7151ed; unmapped/support/Objd904a0.cpp, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original, from the pinned image listing, plus CommonLibSSE-NG (MIT) declarations.
// GFxEditTextCharacterDef: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view; the one caller makes an object of this class's size with the constructor whose virtual table holds CreateASCharacter (unmapped/support/Objd904a0.cpp)
// GColor, RGB32, blue, green, red, alpha, ColorData, channels, raw, colorData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GColor::GColor, GColor::operator=, Functiond945c0, SetColor, a_red, a_green, a_blue, a_alpha, a_other, a_color, unk00, unk44, textColor, unk4C, textFlags: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// A packed 32-bit colour.
class GColor
{
public:
    struct RGB32
    {
        std::uint8_t blue;   // 0
        std::uint8_t green;  // 1
        std::uint8_t red;    // 2
        std::uint8_t alpha;  // 3
    };

    union ColorData
    {
        RGB32         channels;
        std::uint32_t raw;
    };

    // Makes a colour from its four channels.
    GColor(std::uint8_t a_red, std::uint8_t a_green, std::uint8_t a_blue, std::uint8_t a_alpha)
    {
        colorData.channels.red = a_red;
        colorData.channels.green = a_green;
        colorData.channels.blue = a_blue;
        colorData.channels.alpha = a_alpha;
    }

    // Copies all four channels at once.
    GColor& operator=(const GColor& a_other)
    {
        colorData.raw = a_other.colorData.raw;
        return *this;
    }

    ColorData colorData;  // 0
};
static_assert(sizeof(GColor) == 0x4, "GColor size");

// Partial view of the definition of a text field: its colour, one number and its option flags.
class GFxEditTextCharacterDef
{
public:
    // Sets opaque black text, a value of 240 (12 points, if it is the text height) and four more option flags.
    void Functiond945c0();  // compared: 0xd945c0

    // Marks the text colour as set and stores it.
    void SetColor(const GColor& a_color)
    {
        textFlags |= 0x800;
        textColor = a_color;
    }

    std::uint8_t  unk00[0x44];  // 00
    float         unk44;        // 44, guess: the text height in twentieths of a point
    GColor        textColor;    // 48
    std::uint8_t  unk4C[0x24];  // 4C
    std::uint16_t textFlags;    // 70
};
static_assert(offsetof(GFxEditTextCharacterDef, textColor) == 0x48, "text colour offset");
static_assert(offsetof(GFxEditTextCharacterDef, textFlags) == 0x70, "text flags offset");
