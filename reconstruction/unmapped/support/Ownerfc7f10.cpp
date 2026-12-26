// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xfc7f10 Ownerfc7f10::Functionfc7f10
// CI hash: 0xfc7f10 ?Functionfc7f10@Ownerfc7f10@@QEAAXXZ
#include "Ownerfc7f10.h"

#include <intrin.h>

// Counts one more and passes the call on.
void Ownerfc7f10::Functionfc7f10()
{
    // threads share the count, so it is raised atomically
    _InterlockedIncrement(unk28);
    Functionfc7ab0();
}
