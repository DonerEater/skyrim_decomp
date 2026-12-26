// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names and layouts and community declarations through the included shared headers).
// Code origin: written from the pinned image listing; the destructor over owning arrays follows ArrayOwner_ad6f80 (reconstruction/bshavok/ArrayOwner_ad6f80.h) in merged pull request 4096 (contrib/batch-54, commit 7d97c9fb04, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xba68b0 hkpSerializedAgentNnEntry::~hkpSerializedAgentNnEntry
// CI hash: 0xba68b0 ??1hkpSerializedAgentNnEntry@@UEAA@XZ
// Adapted bodies: the destructor over owning arrays, from ArrayOwner_ad6f80 (reconstruction/bshavok/ArrayOwner_ad6f80.h) in merged pull request 4096 (contrib/batch-54, commit 7d97c9fb04, same contributor, MIT).
#include "hkpSerializedAgentNnEntry_ba68b0.h"

// Releases the two objects if they are set; the members then destroy themselves, last one first.
hkpSerializedAgentNnEntry::~hkpSerializedAgentNnEntry()
{
    if (unk10) {
        unk10->RemoveReference();
    }
    if (unk18) {
        unk18->RemoveReference();
    }
}
