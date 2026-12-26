// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing for 0xd10c40.
// Adapted bodies: none.
// 0xd10c40 Functiond10c40

#include "FreeFunction_d10c40.h"

std::int64_t Functiond10c40(const HashSet_d10c40* a_self, const Key_d10c40* a_key)
{
    if (!a_self->table00) {
        return -1;
    }

    const std::uint64_t mask = a_self->table00->sizeMask08;
    const std::uint64_t bucket = a_key->inner00->node00->hash14 & mask;
    std::int64_t index = static_cast<std::int64_t>(bucket);
    Entry_d10c40* entry = &a_self->table00->entries10[bucket];
    if (entry->next00 == -2 || (entry->val08->hash14 & mask) != bucket) {
        index = -1;
    } else {
        for (;;) {
            if ((entry->val08->hash14 & a_self->table00->sizeMask08) == bucket) {
                const KeyInner_d10c40* const lhs = a_key->inner00;
                if (!entry->val08->str08) {
                    entry->val08->Resolve();
                }
                if (lhs->node00->str08 == entry->val08->str08) {
                    break;
                }
            }
            index = entry->next00;
            if (index == -1) {
                index = -1;
                break;
            }
            entry = &a_self->table00->entries10[index];
        }
    }
    return index;
}
