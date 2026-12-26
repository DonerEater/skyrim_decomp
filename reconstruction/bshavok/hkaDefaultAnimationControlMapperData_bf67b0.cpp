// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names and layouts; the pinned image listing; community declarations through the included shared headers).
// Code origin: written from the pinned image listing; the owning array and the destructor over owning arrays follow ArrayOwner_ad6f80 (reconstruction/bshavok/ArrayOwner_ad6f80.h) in merged pull request 4096 (contrib/batch-54, commit 7d97c9fb04, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xbf67b0 hkaDefaultAnimationControlMapperData::~hkaDefaultAnimationControlMapperData
// CI hash: 0xbf67b0 ??1hkaDefaultAnimationControlMapperData@@UEAA@XZ
// Adapted bodies: the destructor over owning arrays, from ArrayOwner_ad6f80 (reconstruction/bshavok/ArrayOwner_ad6f80.h) in merged pull request 4096 (contrib/batch-54, commit 7d97c9fb04, same contributor, MIT).
#include "hkaDefaultAnimationControlMapperData_bf67b0.h"

// Releases the skeleton mapper; the array members then destroy themselves, last one first.
hkaDefaultAnimationControlMapperData::~hkaDefaultAnimationControlMapperData()
{
    mapper->RemoveReference();
}
