// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: Color_e75590::GetHSV.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xe75590 Color_e75590::GetHSV
// CI hash: 0xe75590 ?GetHSV@Color_e75590@@QEBAXPEAH00@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142360000_6_o2.cpp:8
// Adapted bodies: Color_e75590::GetHSV.
#include "Color_e75590.h"

// Gives hue in degrees and saturation and value from 0 to 255.
void Color_e75590::GetHSV(int* ph, int* ps, int* pv) const
{
    unsigned char red;
    unsigned char green;
    unsigned char blue;
    GetRGB(&red, &green, &blue);
    int r = red;
    int g = green;
    int b = blue;

    // Which channel is the brightest decides the sector of the hue.
    enum ColorType
    {
        CT_Red,
        CT_Green,
        CT_Blue
    };
    unsigned int largest = r;
    ColorType largestType = CT_Red;
    if (static_cast<unsigned int>(g) > largest)
    {
        largest = g;
        largestType = CT_Green;
    }
    if (static_cast<unsigned int>(b) > largest)
    {
        largest = b;
        largestType = CT_Blue;
    }

    unsigned int smallest = r;
    if (static_cast<unsigned int>(g) < smallest)
    {
        smallest = g;
    }
    if (static_cast<unsigned int>(b) < smallest)
    {
        smallest = b;
    }

    int range = largest - smallest;

    *pv = largest;
    *ps = largest ? (510 * range + largest) / (2 * largest) : 0;

    if (*ps == 0)
    {
        *ph = 0;
    }
    else
    {
        switch (largestType)
        {
        case CT_Red:
            if (g >= b)
            {
                *ph = (120 * (g - b) + range) / (2 * range);
            }
            else
            {
                *ph = (120 * (g - b + range) + range) / (2 * range) + 300;
            }
            break;
        case CT_Green:
            if (b > r)
            {
                *ph = 120 + (120 * (b - r) + range) / (2 * range);
            }
            else
            {
                *ph = 60 + (120 * (b - r + range) + range) / (2 * range);
            }
            break;
        case CT_Blue:
            if (r > g)
            {
                *ph = 240 + (120 * (r - g) + range) / (2 * range);
            }
            else
            {
                *ph = 180 + (120 * (r - g + range) + range) / (2 * range);
            }
            break;
        }
    }
}
