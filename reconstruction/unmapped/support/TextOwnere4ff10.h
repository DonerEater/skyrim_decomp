// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TextOwnere4ff10, TextOwnere4ff10::Functione4ff10, TextOwnere4ff10::Functione4ff70, TextOwnere4ff10::GetFormate4dcf0, Formate4dcf0, FirstColor, SecondColor, SetFirstColor, SetSecondColor, Colore4ff10, blue, green, red, alpha, raw, parts, color, a_red, a_green, a_blue, a_alpha, a_color, Reset, state31, firstColor, secondColor, setMask, kHasFirstColor, kHasSecondColor, Statee4ff10, unk28, state30, unk00, unk34, format: GUESS(low) STANDIN; the owner class is not identified, and the order of the colour parts is a guess
#pragma once

#include <cstddef>
#include <cstdint>

// A colour of four parts, also read as one number.
union Colore4ff10
{
    Colore4ff10() {}

    // Takes all four parts from one number.
    Colore4ff10& operator=(std::uint32_t a_color)
    {
        raw = a_color;
        return *this;
    }

    Colore4ff10(std::uint8_t a_red, std::uint8_t a_green, std::uint8_t a_blue, std::uint8_t a_alpha)
    {
        parts.red = a_red;
        parts.green = a_green;
        parts.blue = a_blue;
        parts.alpha = a_alpha;
    }

    struct
    {
        std::uint8_t blue;   // 0
        std::uint8_t green;  // 1
        std::uint8_t red;    // 2
        std::uint8_t alpha;  // 3
    } parts;
    std::uint32_t raw;
};

// Settings of which each one is only valid while its bit is set.
class Formate4dcf0
{
public:
    static constexpr std::uint8_t kHasFirstColor = 0x08;
    static constexpr std::uint8_t kHasSecondColor = 0x10;

    // A colour that is not set reads as zero.
    Colore4ff10 FirstColor() const { return (setMask & kHasFirstColor) ? firstColor : Colore4ff10(0, 0, 0, 0); }
    Colore4ff10 SecondColor() const { return (setMask & kHasSecondColor) ? secondColor : Colore4ff10(0, 0, 0, 0); }

    void SetFirstColor(std::uint32_t a_color)
    {
        setMask |= kHasFirstColor;
        firstColor = a_color;
    }

    void SetSecondColor(std::uint32_t a_color)
    {
        setMask |= kHasSecondColor;
        secondColor = a_color;
    }

private:
    std::uint8_t unk00[0x2C];  // 00
    Colore4ff10  firstColor;   // 2C
    Colore4ff10  secondColor;  // 30
    std::uint8_t unk34[0x04];  // 34
    std::uint8_t setMask;      // 38
};

// The state object the owner makes on demand, as in the merged FreeFunction_e4dcf0.h, which keeps the same pointer at
// 0x28. It has two marks that a change of colour takes back.
struct Statee4ff10
{
    void Reset()
    {
        state30 = false;
        state31 = false;
    }

    std::uint8_t unk00[0x30];  // 00
    bool         state30;      // 30
    bool         state31;      // 31
};

class TextOwnere4ff10
{
public:
    void Functione4ff10(std::uint32_t a_color);
    void Functione4ff70(std::uint32_t a_color);

private:
    Formate4dcf0* GetFormate4dcf0();  // callee at 0xe4dcf0; the merged FreeFunction_e4dcf0.h declares no result for it, but both callers here use one

    std::uint8_t unk00[0x28];  // 00
    Statee4ff10* unk28;        // 28
};
