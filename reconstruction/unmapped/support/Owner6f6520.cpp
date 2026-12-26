// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x6f6520 Owner6f6520::Function6f6520
// CI hash: 0x6f6520 ?Function6f6520@Owner6f6520@@QEBA_NXZ
#include "Owner6f6520.h"

// Tells whether it has no part, or one whose kind is none or from two to seven.
bool Owner6f6520::Function6f6520() const
{
    bool allowed = true;
    if (unk10) {
        const std::int32_t kind = unk10->unk2D8;
        if (kind != -1 && (kind < 2 || kind > 7)) {
            allowed = false;
        }
    }
    return allowed;
}
