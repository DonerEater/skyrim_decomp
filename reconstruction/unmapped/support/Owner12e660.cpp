// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x12e660 Owner12e660::Function12e660
// CI hash: 0x12e660 ?Function12e660@Owner12e660@@QEAA?AUIterator12e660@@_J@Z
#include "Owner12e660.h"

// Gives the position that lies the offset away.
Iterator12e660 Owner12e660::Function12e660(std::int64_t a_offset)
{
    return Iterator12e660(unk00 + a_offset);
}
