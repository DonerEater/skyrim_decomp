// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: Color_e75b30::SetHSV.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xe75b30 Color_e75b30::SetHSV
// CI hash: 0xe75b30 ?SetHSV@Color_e75b30@@QEAAXHHH@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142360000_6_o2.cpp:261
// Adapted bodies: Color_e75b30::SetHSV.
#include "Color_e75b30.h"

// Converts integer HSV (h in degrees, s and v in 0..255) to RGB.
void Color_e75b30::SetHSV(int h, int s, int v)
{
    int red = v;
    int green = v;
    int blue = v;

    if (s != 0 && h > -1) {
        if (h >= 360) {
            h %= 360;
        }
        const unsigned int within = static_cast<unsigned int>(h % 60);
        h /= 60;

        const unsigned int low = static_cast<unsigned int>(2 * v * (255 - s) + 255) / 510;
        if (h & 1) {
            const unsigned int falling = static_cast<unsigned int>(2 * v * (15300 - s * static_cast<int>(within)) + 15300) / 30600;
            switch (h) {
            case 1:
                red = static_cast<int>(falling);
                green = v;
                blue = static_cast<int>(low);
                break;
            case 3:
                red = static_cast<int>(low);
                green = static_cast<int>(falling);
                blue = v;
                break;
            case 5:
                red = v;
                green = static_cast<int>(low);
                blue = static_cast<int>(falling);
                break;
            }
        } else {
            const unsigned int rising = static_cast<unsigned int>(2 * v * (15300 - s * (60 - static_cast<int>(within))) + 15300) / 30600;
            switch (h) {
            case 0:
                red = v;
                green = static_cast<int>(rising);
                blue = static_cast<int>(low);
                break;
            case 2:
                red = static_cast<int>(low);
                green = v;
                blue = static_cast<int>(rising);
                break;
            case 4:
                red = static_cast<int>(rising);
                green = static_cast<int>(low);
                blue = v;
                break;
            }
        }
    }

    SetRGB(static_cast<std::uint8_t>(red), static_cast<std::uint8_t>(green), static_cast<std::uint8_t>(blue));
}
