// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x1297b0 Owner1297b0::Function1297b0
// CI hash: 0x1297b0 ?Function1297b0@Owner1297b0@@QEAAXPEAUEntry1297b0@@UTag1297b0@@PEAUKey1297b0@@@Z
#include "Owner1297b0.h"

// guess: starts a map entry with the key and no value.
// guess: a member function, as its first argument is not used.
void Owner1297b0::Function1297b0(Entry1297b0* a_entry, Tag1297b0 a_tag, Key1297b0* a_key)
{
    a_entry->unk00 = *a_key->unk00;
    a_entry->unk08 = 0;
}
