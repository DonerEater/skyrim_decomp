// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x1105450 Owner1105450::Function1105450
// CI hash: 0x1105450 ?Function1105450@Owner1105450@@QEAAPEAXPEAXF@Z
#include "Owner1105450.h"

// Gives one entry of the part it finds.
void* Owner1105450::Function1105450(void* a_first, std::int16_t a_index)
{
    Part1105450* const part = Function1104fb0(a_first);
    if (part) {
        return part->unkA0->Functionaa6960(a_index, nullptr);
    }
    return nullptr;
}
