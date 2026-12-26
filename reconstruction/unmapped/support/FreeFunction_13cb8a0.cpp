// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13cb8a0 Obj13cb8a0::Function13cb8a0
// Adapted bodies: none.
#include "FreeFunction_13cb8a0.h"

// Returns true when the held target is not busy, the composite check succeeds, and unk170 is clear.
bool Obj13cb8a0::Function13cb8a0()
{
    return !CheckTarget1308f30(unk148.GetShared1305a60().get()) && CheckComposite1382d00() && !unk170;
}
