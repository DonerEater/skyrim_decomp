// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; stamped as a twin of 0x570260.
// SPDX-License-Identifier: CC0-1.0
// 0xff0c00 Ownerff0c00::SetFlags
// CI hash: 0xff0c00 ?SetFlags@Ownerff0c00@@QEAAXI@Z
// Adapted bodies: the compared body, from its twin 0x570260 (reconstruction/unmapped/support/Obj570260.cpp).
#include "Ownerff0c00_ff0c00.h"

// Turns on the given flags and keeps the others.
void Ownerff0c00::SetFlags(std::uint32_t a_flags)
{
    flags |= a_flags;
}
