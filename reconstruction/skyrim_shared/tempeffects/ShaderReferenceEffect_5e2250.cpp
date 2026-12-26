// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5e2250 ShaderReferenceEffect::Function5e2250
// Adapted bodies: none
#include "ShaderReferenceEffect_5e2250.h"

// Destroys each ref-counted pair element, optionally frees storage, and resets size to zero.
void ShaderReferenceEffect::Function5e2250(bool a_free)
{
    if (!data) {
        return;
    }

    Pair_5e2250* elem = data;
    std::uint32_t count = size;
    if (count != 0) {
        std::size_t remaining = count;
        do {
            elem->~Pair_5e2250();
            ++elem;
            --remaining;
        } while (remaining != 0);
    }

    if (a_free) {
        Functionce0ed0(this);
    }
    size = 0;
}
