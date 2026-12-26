// Source exposure: mixed (the pinned image listing; community declarations, Fallout 3 sibling helpers and CrashLogger PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1514c80 Function1514c80
// CI hash: 0x1514c80 ?Function1514c80@@YAXPEAVNiAVObject@@@Z
// Adapted bodies: none.
#include "FreeFunction_1514c80.h"

// Records on the object whether no shape at or below it receives shadows and whether none casts them.
void Function1514c80(NiAVObject* a_object)
{
    ShadowUse1514c80 use = { false, false };
    CollectShadowUse1518110(a_object, use);
    SetFlag1514c80(a_object, kReceivesNoShadows, !use.receivesShadows);
    SetFlag1514c80(a_object, kCastsNoShadows, !use.castsShadows);
}
