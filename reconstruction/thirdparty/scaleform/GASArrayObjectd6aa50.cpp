// Source exposure: mixed (community headers; CrashLogger PDB names; Skyrim LE symbol map; the pinned image listing).
// Code origin: original implementation written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd6aa50 GASArrayObjectd6aa50::GASArrayObjectd6aa50
// CI hash: 0xd6aa50 ??0GASArrayObjectd6aa50@@QEAA@PEAVGASStringContext@@PEAVGASObject@@@Z
// Adapted bodies: none.
#include "GASArrayObjectd6aa50.h"

// Starts without elements and links the array to its prototype.
GASArrayObjectd6aa50::GASArrayObjectd6aa50(GASStringContext* a_context, GASObject* a_prototype) :
    GASObject(a_context),
    logOwner(nullptr),
    openCalls(0),
    unk94(false)
{
    Set__proto__(a_context, a_prototype);
}
