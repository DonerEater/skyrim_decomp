// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names; a location in the FO4 sibling, reported by the origin check and not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xaffc40 hkbEventPayloadList::~hkbEventPayloadList
// CI hash: 0xaffc40 ??1hkbEventPayloadList@@UEAA@XZ
// Adapted bodies: none.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141870000_2_f4.cpp:117 resembles hkbEventPayloadList::~hkbEventPayloadList (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "hkbEventPayloadList_affc40.h"

// Gives back the references to the payloads of the list.
hkbEventPayloadList::~hkbEventPayloadList()
{
    const int count = unk10._size;
    for (int i = 0; i < count; ++i) {
        if (unk10._data[i]) {
            unk10._data[i]->removeReference();
        }
    }
}
