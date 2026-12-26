// Source exposure: mixed (community headers and sibling sources through NiPointer.h; CrashLogger PDB names and image RTTI through TIStream_fe4b50.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xfcaa50 Holderfcaa50::scalar deleting destructor
// CI hash: 0xfcaa50 ??_GHolderfcaa50@@QEAAPEAXI@Z
// Adapted bodies: none.
#include "Holderfcaa50.h"

// Emission helper, not compared: deleting a holder defines its scalar deleting destructor, the function compared here.
void DeleteHolder(Holderfcaa50* a_holder)
{
    delete a_holder;
}
