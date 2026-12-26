// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x15de9c0 Owner15de9c0::Function15de9c0
// CI hash: 0x15de9c0 ?Function15de9c0@Owner15de9c0@@QEAAXPEADH@Z
#include "Owner15de9c0.h"

// guess: starts reading at the front of a block of data.
void Owner15de9c0::Function15de9c0(char* a_data, std::int32_t a_size)
{
    unkC8 = a_data;
    unk10 = nullptr;
    unk30 = 0;
    unkB8 = a_data;
    unkC0 = a_data + a_size;
}
