// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf39f50 NiHalfSpaceBV::Clone
// CI hash: 0xf39f50 ?Clone@NiHalfSpaceBV@@UEBAPEAV1@XZ
// Adapted bodies: none
#include "NiHalfSpaceBV_f39f50.h"

// Makes a new volume on the engine heap from this volume's plane and point. Returns null when the heap has no block.
NiHalfSpaceBV* NiHalfSpaceBV::Clone() const
{
    return new NiHalfSpaceBV(plane, point);
}
