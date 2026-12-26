// Source exposure: mixed (community declarations, run-time type information and CrashLogger PDB names through the included shared header; the pinned image listing; the New Vegas sibling source through bscore/ByteOrder.h).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x9c86d0 Owner9c86d0::Function9c86d0
// CI hash: 0x9c86d0 ?Function9c86d0@Owner9c86d0@@QEAA_NAEAVBSStorage@@@Z
#include "Owner9c86d0.h"

// Writes a number of its table and then the rest of it; tells whether all of it worked.
// guess: the number is the count of the entries.
bool Owner9c86d0::Function9c86d0(BSStorage& a_storage)
{
    bool saved = a_storage.WriteValue(unk08.unk10) == BSStorageDefs::ErrorCode::kNone;
    if (saved) {
        Saver9c86d0 saver{ true, &a_storage };
        unk08.Function9c94f0(saver);
        saved = saver.unk00;
    }
    return saved;
}
