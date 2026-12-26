// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x10c08b0 Owner10c08b0::Function10c08b0
// CI hash: 0x10c08b0 ?Function10c08b0@Owner10c08b0@@QEAAXAEAUInfo10c08b0@@@Z
#include "Owner10c08b0.h"

// guess: lets another function fill the description and adds its own two vectors and limits.
void Owner10c08b0::Function10c08b0(Info10c08b0& a_info)
{
    Function1090fa0(a_info);
    const Data10c08b0* const data = unk10;
    a_info.unk10 = data->unk40;
    a_info.unk30 = data->unk70;
    a_info.unk34 = data->unk74;
}
