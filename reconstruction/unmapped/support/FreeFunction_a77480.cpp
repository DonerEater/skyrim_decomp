// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa77480 Functiona77480
// Adapted bodies: none.
#include "FreeFunction_a77480.h"

// Clears the destination string array and copies all entries from src into it, growing or shrinking the buffer as needed.
void Functiona77480(Dest_a77480* dst, const Src_a77480* src)
{
    dst->arr30.Clear();
    dst->arr30.CopyFrom(src->arr08);
}
