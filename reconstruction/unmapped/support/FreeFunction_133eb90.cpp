// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x133eb90 Function133eb90
// CI hash: 0x133eb90 ?Function133eb90@@YA?AV?$InlineText@D$0EB@@@PEBX_K@Z
// Adapted bodies: none.
#include "FreeFunction_133eb90.h"

// Computes the SHA-256 hash of the data as text.
InlineText<char, 0x41> Function133eb90(const void* a_data, std::size_t a_size)
{
    Sha256Text133eb90 hash;
    hash.Update(a_data, a_size);
    hash.Finish();
    return InlineText<char, 0x41>(hash.GetText());
}
