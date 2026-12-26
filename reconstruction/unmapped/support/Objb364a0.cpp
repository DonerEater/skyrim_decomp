// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// Adapted bodies: none
// 0xb364a0 Objb364a0::Objb364a0
#include "Objb364a0.h"

// Clears the two bytes at 0x20 and leaves the rest as it is.
Objb364a0::Objb364a0() :
    unk20(false),
    unk21(false)
{
}
