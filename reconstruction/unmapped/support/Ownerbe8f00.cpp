// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xbe8f00 Ownerbe8f00::Functionbe8f00
// CI hash: 0xbe8f00 ?Functionbe8f00@Ownerbe8f00@@QEAAXPEAVTargetbe8f00@@GPEAX1@Z
#include "Ownerbe8f00.h"

// Passes the call on to the target.
// guess: a member function, as its first argument is not used.
void Ownerbe8f00::Functionbe8f00(Targetbe8f00* a_target, std::uint16_t a_first, void* a_second, void* a_third)
{
    a_target->Functionbca110(a_first, a_second, a_third);
}
