// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged unit unmapped/support/FreeFunction_d10dc0 (0xd10dc0, CC0-1.0), whose function has the same code.
// SPDX-License-Identifier: CC0-1.0
// Functiond1c0c0, Lookup_d1c0c0, a_source, a_table, a_key, table, mask, target, bucket, index, entry: GUESS(low)
// Table_d10dc0, Entry_d10dc0, Key_d10dc0: from unmapped/support/FreeFunction_d10dc0.h, labelled there; that the two tables hold the same kind of entry is a guess
#pragma once

#include <cstdint>

#include "FreeFunction_d10dc0.h"

// Returns the index of the entry with the given key, or -1 when the table is missing or has no such entry.
std::int64_t Functiond1c0c0(const Table_d10dc0* const* a_source, const Key_d10dc0* const* a_key);  // compared: 0xd1c0c0
