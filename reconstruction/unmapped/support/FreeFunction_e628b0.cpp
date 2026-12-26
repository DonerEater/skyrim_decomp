// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0xe628b0 Functione628b0
#include "FreeFunction_e628b0.h"

// Appends an entry to the block queue, remembers it as the last one and widens the index range.
void Functione628b0(Owner_e628b0* owner, std::int32_t first, std::int32_t second, std::int32_t third)
{
    Entry_e628b0 entry = { owner, 0, owner->id, first, second, third };
    owner->entries.Push(entry);
    std::size_t index = owner->entries.size - 1;
    owner->last = &owner->entries.blocks[index >> 6][index & 0x3f];
    Widen_e628b0(*owner, first);
    Widen_e628b0(*owner, second);
}
