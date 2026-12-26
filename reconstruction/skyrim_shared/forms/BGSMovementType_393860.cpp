// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x393860 BGSMovementType_393860::ForIndex
// Adapted bodies: none.
#include "BGSMovementType_393860.h"

// Map a movement index (0 to 5) to one of six consecutive default form slots; other indices give null.
BGSMovementType_393860* BGSMovementType_393860::ForIndex(int index)
{
    TESForm_393860* result = nullptr;
    switch (index) {
    case 0:
        result = LookupDefaultForm_154440(0xAD);
        break;
    case 1:
        result = LookupDefaultForm_154440(0xAE);
        break;
    case 2:
        result = LookupDefaultForm_154440(0xAF);
        break;
    case 3:
        result = LookupDefaultForm_154440(0xB0);
        break;
    case 4:
        result = LookupDefaultForm_154440(0xB1);
        break;
    case 5:
        result = LookupDefaultForm_154440(0xB2);
        break;
    }
    return static_cast<BGSMovementType_393860*>(result);
}
