// Source exposure: mixed (sibling member names, through a merged header; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x254100 TESRegionGrassObject::Slot05
// CI hash: 0x254100 ?Slot05@TESRegionGrassObject@@UEAAPEAVTESRegionObjectBase@@PEAV2@@Z
// Adapted bodies: none
#include "TESRegionGrassObject_254100.h"

// Returns the object to copy into when there is one, or else a new copy of this one.
TESRegionObjectBase* TESRegionGrassObject::Slot05(TESRegionObjectBase* a_copyInto)
{
    if (a_copyInto) {
        return a_copyInto;
    }
    return new TESRegionGrassObject(Slot02(), Slot03());
}
