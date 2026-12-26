// Source exposure: binary-analysis (the pinned image listing).
// Code origin: clean-room reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdeaea0 Functiondeaea0
// Adapted bodies: none
#include "FreeFunction_deaea0.h"

// Inserts a newly allocated node into owner's hash table under the combined 64-bit key when not already present.
void Functiondeaea0(Owner_deaea0* owner, std::uint32_t keyHi, std::uint32_t keyLo,
                    const char* text, std::uint32_t value)
{
    const std::uint64_t key = (static_cast<std::uint64_t>(keyHi) << 32) + static_cast<std::uint64_t>(keyLo);
    const HashIter_deaea0 it = owner->table18.Find(key);
    if (it.IsEnd()) {
        Node_deaea0* const node = new (owner) Node_deaea0();
        node->name10.Assign(text);
        node->value18 = value;
        node->ptr20 = nullptr;
        node->field28 = 0u;
        node->kind2C = 2u;
        owner->table18.Set(key, NodePtr_deaea0(node));
    }
}
