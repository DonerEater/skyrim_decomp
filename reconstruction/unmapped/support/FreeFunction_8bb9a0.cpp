// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x8bb9a0 Function8bb9a0
// Adapted bodies: none
#include "FreeFunction_8bb9a0.h"

// Reads a 32-bit identifier from the load buffer, initializes the static
// lookup table on first use, and writes the resolved entry to the output slot.
void Function8bb9a0(void** a_out, LoadBuffer_8bb9a0* a_buf)
{
    std::uint32_t id = 0;
    LoadDataEndian_8bb9a0(a_buf, &id, 4, 4);

    *a_out = LookupEntry_8bb9a0(&GetLookupTable_8bb9a0(), id);
}
