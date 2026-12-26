// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG bodies in the included header).
// Code origin: original reconstruction from the pinned image listing; see Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x15be2f0 CollectionInfo::Function15be2f0
// CI hash: 0x15be2f0 ?Function15be2f0@CollectionInfo@@QEBAPEAV1@XZ
// Adapted bodies: CreationsString::CreationsString(const CreationsString&) and CreationsString::c_str, through CreationsString.h, treated as adapted: shaped like BSStringT (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSString.h:102 and :192, MIT)
#include "CollectionInfo_15be2f0.h"

// The shared copy of this collection; it is made from this one when there is none yet.
CollectionInfo* CollectionInfo::Function15be2f0() const
{
    CollectionInfo* found = FindCollection15becb0(id);
    if (found) {
        return found;
    }
    CollectionInfo* added = AddCollection15be800(id);
    *added = *this;
    return added;
}
