// Source exposure: mixed (community declarations, run-time type information and CrashLogger PDB names through the included shared header; the pinned image listing; the New Vegas sibling source through bscore/ByteOrder.h).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x9b2890 Owner9b2890::Function9b2890
// CI hash: 0x9b2890 ?Function9b2890@Owner9b2890@@QEAA_NAEAVBSStorage@@@Z
#include "Owner9b2890.h"

// Reads its number and tells whether that worked.
bool Owner9b2890::Function9b2890(BSStorage& a_storage)
{
    return a_storage.ReadValue(unk0C) == BSStorageDefs::ErrorCode::kNone;
}
