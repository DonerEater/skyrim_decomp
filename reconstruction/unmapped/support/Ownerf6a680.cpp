// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xf6a680 Ownerf6a680::Functionf6a680
// CI hash: 0xf6a680 ?Functionf6a680@Ownerf6a680@@QEBAHIPEBX@Z
#include "Ownerf6a680.h"

// Gives the index of the last entry with the kind and the key, or -1.
std::int32_t Ownerf6a680::Functionf6a680(std::uint32_t a_kind, const void* a_key) const
{
    std::int32_t index = -1;
    for (std::uint32_t i = 0; i < unk12; ++i) {
        const Entryf6a680* entry = unk08[i];
        if (entry->unk00 == a_kind && entry->unk08 == a_key) {
            index = i;
        }
    }
    return index;
}
