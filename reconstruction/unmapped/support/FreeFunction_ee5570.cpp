// Source exposure: binary-analysis (the pinned image listing).
// Code origin: clean-room reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xee5570 Functionee5570
// Adapted bodies: none
#include "FreeFunction_ee5570.h"

// Inserts or updates (key, value) in the global hash table and returns zero.
std::uint32_t Functionee5570(const void* key, void* value)
{
    g_table_ee5570->SetAt(key, value);
    return 0;
}
