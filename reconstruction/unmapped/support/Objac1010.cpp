// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// Adapted bodies: none
// 0xac1010 Objac1010::Functionac1010
#include "Objac1010.h"

// The byte 0 gives kind 0x10, the bytes 1 and 2 give kind 0x12, and every other byte gives kind 0.
void Objac1010::Functionac1010(Registryabe2d0* a_registry) const
{
    std::uint32_t kind = kKind00;
    switch (unk13) {
    case 0:
        kind = kKind10;
        break;
    case 1:
    case 2:
        kind = kKind12;
        break;
    }
    a_registry->Functionabe2d0(kind, unk00, true);
}
