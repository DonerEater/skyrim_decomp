// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xdf2150 Ownerdf2150::Functiondf2150
// CI hash: 0xdf2150 ?Functiondf2150@Ownerdf2150@@QEAAXPEAVEntrydf2150@@_K@Z
#include "Ownerdf2150.h"

// Passes the distance on when the entry is far enough ahead.
void Ownerdf2150::Functiondf2150(Entrydf2150* a_entry, std::uint64_t a_position)
{
    if (a_entry->unk60 > a_position && a_entry->unk60 - a_position >= unk08->unk18) {
        a_entry->Unk_06(a_entry->unk60 - a_position);
    }
}
