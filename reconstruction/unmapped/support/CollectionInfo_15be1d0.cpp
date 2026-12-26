// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG bodies in the included header).
// Code origin: original reconstruction from the pinned image listing; see Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x15be1d0 CollectionInfo::Load
// CI hash: 0x15be1d0 ?Load@CollectionInfo@@QEAA_NXZ
// Adapted bodies: CreationsString::CreationsString(const CreationsString&) and CreationsString::c_str, through CreationsString.h, treated as adapted: shaped like BSStringT (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSString.h:102 and :192, MIT)
#include "CollectionInfo_15be1d0.h"

// Takes over what is known already about the collection with this identifier. False when nothing is known.
bool CollectionInfo::Load()
{
    const CollectionInfo* found = FindCollection15becb0(id);
    if (found) {
        *this = *found;
    }
    return found != nullptr;
}
