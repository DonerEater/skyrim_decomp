// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9c13a0 BSMemStorage_9c13a0::ReadName
// Adapted bodies: none.
#include "BSMemStorage_9c13a0.h"

// Reads a name into a local string and stores a copy of it in the output; returns whether the read succeeded.
bool BSMemStorage_9c13a0::ReadName(Name_9c13a0& a_out)
{
    Name_9c13a0 read;
    const bool ok = ReadRaw_148aba0(read);
    const NameCopy_9c13a0 copy(read);
    a_out = copy;
    return ok;
}
