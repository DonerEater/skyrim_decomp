// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xc31a70 Ownerc31a70::Functionc31a70
// CI hash: 0xc31a70 ?Functionc31a70@Ownerc31a70@@QEAAXPEAVSourcec31a70@@MMPEAX@Z
#include "Ownerc31a70.h"

// Passes the call on to a part of the source, unless the source is marked.
void Ownerc31a70::Functionc31a70(Sourcec31a70* a_source, float a_first, float a_second, void* a_third)
{
    if ((a_source->unk0B & kSkipc31a70) == 0) {
        a_source->unk14.Functionc9cf10(a_first, a_second, a_third);
    }
}
