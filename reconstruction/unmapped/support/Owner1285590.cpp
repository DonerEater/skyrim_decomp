// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x1285590 Owner1285590::Function1285590
// CI hash: 0x1285590 ?Function1285590@Owner1285590@@QEAAXAEBHPEAXAEBQEBD@Z
#include "Owner1285590.h"

// guess: gives a result back: its code and, if that is zero, its text.
// guess: the unused argument and the copies made first suggest that a library wrapper around a small local function was meant.
void Owner1285590::Function1285590(const std::int32_t& a_code, void* a_unused, const char* const& a_text)
{
    const char* const text = a_text;
    const std::int32_t code = a_code;
    *unk08 = code;
    if (code == 0 && text && *text) {
        unk10->Function10d710(text, 0);
    }
}
