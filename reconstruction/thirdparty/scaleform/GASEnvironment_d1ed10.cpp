// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: reconstruction from the pinned image listing; the clear-and-retag helper has the shape of this repository's merged GASValue::SetUndefined (thirdparty/scaleform/GFxSprite_d62970.h, marked MIT for its community declarations; the body followed here is original there); names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0xd1ed10 GASEnvironment::Functiond1ed10
// Adapted bodies: the clear-and-retag helper has the shape of this repository's merged GASValue::SetUndefined (thirdparty/scaleform/GFxSprite_d62970.h, marked MIT for its community declarations; the body followed here is original there)
#include "GASEnvironment_d1ed10.h"

// Drops the contents of the value at 0x160, gives it the type tag 0xA and clears the lowest flag at 0x186.
void GASEnvironment::Functiond1ed10()
{
    unk160.SetTypeA();
    flags186 &= ~kFlag01;
}
