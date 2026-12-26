// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via bscore/MemoryManager.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf2df20 NiBoxBV_f2df20::Clone
// Adapted bodies: none.
#include "NiBoxBV_f2df20.h"

// Allocates a fresh box volume and copies the centre, axes and extents into it.
NiBoxBV_f2df20* NiBoxBV_f2df20::Clone() const
{
    NiBoxBV_f2df20* volume = new NiBoxBV_f2df20();
    if (volume) {
        volume->box.center = box.center;
        for (int i = 0; i < 3; ++i) {
            volume->box.axes[i] = box.axes[i];
        }
        for (int i = 0; i < 3; ++i) {
            volume->box.extents[i] = box.extents[i];
        }
    }
    return volume;
}
