// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x132dc0 Owner132dc0::Function132dc0
// CI hash: 0x132dc0 ?Function132dc0@Owner132dc0@@QEAAXAEBUColor132dc0@@E@Z
// 0x132dd0 Owner132dc0::Function132dd0
// CI hash: 0x132dd0 ?Function132dd0@Owner132dc0@@QEAAXUColor132dc0@@E@Z
#include "Owner132dc0.h"

// Takes four values over and sets the last one.
// guess: they are a color.
void Owner132dc0::Function132dc0(const Color132dc0& a_color, std::uint8_t a_last)
{
    unk00 = a_color;
    unk00.unk03 = a_last;
}

// Takes four values over and sets the last one.
// guess: they are a color.
void Owner132dc0::Function132dd0(Color132dc0 a_color, std::uint8_t a_last)
{
    unk00 = a_color;
    unk00.unk03 = a_last;
}
