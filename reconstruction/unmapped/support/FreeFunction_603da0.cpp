// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x603da0 Function603da0
// CI hash: 0x603da0 ?Function603da0@@YA_NUKey_611980@@IPEAUEntryList_603da0@@@Z
// Adapted bodies: IdEntry_603da0::Matches, from Entry_611980::Matches (unmapped/support/FreeFunction_611980.h).
// i: GUESS(low)
#include "FreeFunction_603da0.h"

// Finds the first entry that matches the key and tells whether its number is below the given one.
bool Function603da0(Key_611980 a_key, unsigned a_id, EntryList_603da0* a_entries)
{
    for (std::uint32_t i = 0; i < a_entries->size; ++i) {
        if (a_entries->Data()[i].Matches(a_key)) {
            return a_entries->Data()[i].IsBelow(IdText_97f40(a_id));
        }
    }
    return false;
}
