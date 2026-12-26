// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0xd8ef80 Container_d8ef80::Functiond8ef80
#include "FreeFunction_d8ef80.h"

// Inserts a_entry into the sorted entries array at its lower-bound position by key.
void Container_d8ef80::Functiond8ef80(const Entry_d8ef80& a_entry)
{
    std::size_t idx = static_cast<std::size_t>(LowerBound_d8ef80(entries, a_entry));
    entries.InsertAt(idx, a_entry);
}
