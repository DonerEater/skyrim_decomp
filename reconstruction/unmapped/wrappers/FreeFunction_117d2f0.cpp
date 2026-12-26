// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x117d2f0 Function117d2f0
// Adapted bodies: none
#include "FreeFunction_117d2f0.h"

// Clears the counters and lets the heap fill them in.
void Function117d2f0(HeapOwner117d2f0* a_owner, HeapStats117d2f0* a_stats)
{
    a_stats->unk00 = 0;
    a_stats->unk08 = 0;
    a_stats->unk10 = 0;
    a_stats->unk18 = 0;
    a_stats->unk20 = 0;
    a_stats->unk28 = 0;
    a_owner->heap->Slot03(a_stats);
}
