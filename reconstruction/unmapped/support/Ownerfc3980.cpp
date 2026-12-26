// Source exposure: binary-analysis (the pinned image listing and its import table).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xfc3980 Ownerfc3980::Functionfc3980
// CI hash: 0xfc3980 ?Functionfc3980@Ownerfc3980@@QEAAXXZ
#include "Ownerfc3980.h"

// Wakes whoever waits for the event of its part.
void Ownerfc3980::Functionfc3980()
{
    SetEvent(unk98->unk00->unk50);
}
