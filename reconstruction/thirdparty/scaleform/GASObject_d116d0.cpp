// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via thirdparty/scaleform/GASObject.h and bsscaleform/GMemoryHeap.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xd116d0 GASObject_d116d0::~GASObject_d116d0
// CI hash: 0xd116d0 ??1GASObject_d116d0@@UEAA@XZ
// Adapted bodies: none.
#include "GASObject_d116d0.h"

// Frees the owned object and drops the two collectable references the object owns.
GASObject_d116d0::~GASObject_d116d0()
{
    delete owned;
    if (!(flags & kRef40NotOwned) && ref40) {
        ref40->DropReference();
    }
    ref40 = nullptr;
    if (!(flags & kRef48NotOwned) && ref48) {
        ref48->DropReference();
    }
    ref48 = nullptr;
}
