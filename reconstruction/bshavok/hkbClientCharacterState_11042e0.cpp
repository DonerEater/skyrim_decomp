// Source exposure: mixed (the executable's run-time type information; community declarations and CrashLogger PDB layouts through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0x11042e0 hkbClientCharacterState_11042e0::hkbClientCharacterState_11042e0
// CI hash: 0x11042e0 ??0hkbClientCharacterState_11042e0@@QEAA@UhkFinishLoadedObjectFlag@@@Z
// Adapted bodies: none.
#include "hkbClientCharacterState_11042e0.h"

// Rebuilds the table and the three members that loading does not restore.
hkbClientCharacterState_11042e0::hkbClientCharacterState_11042e0(hkFinishLoadedObjectFlag a_flag) :
    hkReferencedObject(a_flag),
    unk78(a_flag),
    unk80(a_flag),
    unk88(a_flag)
{
}
