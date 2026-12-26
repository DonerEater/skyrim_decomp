// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through BGSMaterialObject_321760.h, community headers and sibling decompilation names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf878d0 NiSequence::Create
// CI hash: 0xf878d0 ?Create@NiSequence@@SAPEAVNiObject@@XZ
// Adapted bodies: none
#include "NiSequence_f878d0.h"

// The same as CreateObject. The game has the code twice; which of the two has which use is not known.
NiObject* NiSequence::Create()
{
    return new NiSequence;
}
