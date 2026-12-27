// Source exposure: mixed (community declarations; the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf3bce0 NiHalfSpaceBV::Create
// CI hash: 0xf3bce0 ?Create@NiHalfSpaceBV@@SAPEAV1@PEAX@Z
// Adapted bodies: none
#include "NiHalfSpaceBV_f3bce0.h"

// Makes a volume from the default plane.
NiHalfSpaceBV* NiHalfSpaceBV::Create(void*)
{
    return new NiHalfSpaceBV(g_point331c458, g_direction20ced58);
}
