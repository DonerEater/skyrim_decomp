// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Labels: Owner2cb220_2cb220.h.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x2cb220 Owner2cb220::Function2cb220
// CI hash: 0x2cb220 ?Function2cb220@Owner2cb220@@QEAAXI_N@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403c0000_2_o2.cpp:1051
// Adapted bodies: Owner2cb220::Function2cb220, from src/f4staging/f4blk_1403c0000_2_o2.cpp (0x1403c2cd0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "Owner2cb220_2cb220.h"

// When bit 0 of status is set and data is not null, sets the mask bits in the data's flags when set is true and clears them when it is false.
void Owner2cb220::Function2cb220(std::uint32_t mask, bool set)
{
    if ((status & 1) != 0 && data != nullptr) {
        data->Change(mask, set);
    }
}
