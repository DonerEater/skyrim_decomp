// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; the contributor-owned pack behind the string header; community headers through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xdf9d30 ScaleformObject1a3c438::ScaleformObject1a3c438
// CI hash: 0xdf9d30 ??0ScaleformObject1a3c438@@QEAA@PEAVSourcedf9d30@@PEAVOwnerdf9d30@@@Z
// 0xdf9dd0 ScaleformObject1a3c438::ScaleformObject1a3c438
// CI hash: 0xdf9dd0 ??0ScaleformObject1a3c438@@QEAA@PEAVSourcedf9dd0@@PEAVOwnerdf9d30@@@Z
// Adapted bodies: none.
#include "ScaleformObject1a3c438_df9d30.h"

// Builds the object on the first kind of source.
ScaleformObject1a3c438::ScaleformObject1a3c438(Sourcedf9d30* a_source, Ownerdf9d30* a_owner) :
    unk10(nullptr)
{
    firstSource = a_source;
    secondSource = nullptr;
    owner = a_owner;
    Startdfc5a0();
}

// Builds the object on the second kind of source.
ScaleformObject1a3c438::ScaleformObject1a3c438(Sourcedf9dd0* a_source, Ownerdf9d30* a_owner) :
    unk10(nullptr)
{
    firstSource = nullptr;
    secondSource = a_source;
    owner = a_owner;
    Startdfc5a0();
}
