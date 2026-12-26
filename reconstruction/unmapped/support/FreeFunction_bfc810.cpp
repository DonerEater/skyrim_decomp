// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xbfc810 Functionbfc810
// CI hash: 0xbfc810 ?Functionbfc810@@YAXPEAVOwnerbfc810@@PEAX1@Z
#include "FreeFunction_bfc810.h"

// Passes the call on with two members of the owner.
void Functionbfc810(Ownerbfc810* a_owner, void* a_first, void* a_second)
{
    Functionbfc830(a_first, a_second, a_owner->unk18, a_owner->unk10);
}
