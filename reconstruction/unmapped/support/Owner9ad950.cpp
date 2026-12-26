// Source exposure: mixed (community declarations, run-time type information and CrashLogger PDB names through the included shared header; the pinned image listing; the New Vegas sibling source through bscore/ByteOrder.h).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x9ad950 Owner9ad950::Function9ad950
// CI hash: 0x9ad950 ?Function9ad950@Owner9ad950@@QEAA_NAEAVBSStorage@@@Z
#include "Owner9ad950.h"

// Reads its two numbers, shares the object of a global one and tells whether the reading worked.
bool Owner9ad950::Function9ad950(BSStorage& a_storage)
{
    const bool read = a_storage.ReadValue(unk04) == BSStorageDefs::ErrorCode::kNone && a_storage.ReadValue(unk08) == BSStorageDefs::ErrorCode::kNone;
    unk10 = g_object21a36e0->unk210;
    return read;
}
