// Source exposure: mixed (community declarations, run-time type information and CrashLogger PDB names through the included shared header; the pinned image listing; the New Vegas sibling source through bscore/ByteOrder.h).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xa436b0 Ownera436b0::Functiona436b0
// CI hash: 0xa436b0 ?Functiona436b0@Ownera436b0@@QEAA_NAEAVBSStorage@@@Z
#include "Ownera436b0.h"

// Reads its members, shares the object of a global one and tells whether the reading worked.
bool Ownera436b0::Functiona436b0(BSStorage& a_storage)
{
    const bool read = Function9b2890(a_storage) && Function9d1b80(a_storage, unk10) && Function9cfa00(a_storage, unk14) && a_storage.ReadValue(unk18) == BSStorageDefs::ErrorCode::kNone;
    unk20 = g_object21a36e0->unk210;
    return read;
}
