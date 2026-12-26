// Source exposure: mixed (community declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x15787b0 Owner15787b0::~Owner15787b0
// CI hash: 0x15787b0 ??1Owner15787b0@@QEAA@XZ
// Adapted bodies: none.
#include "Owner15787b0_15787b0.h"

// Gives the last entry back; the part in front empties itself after that.
Owner15787b0::~Owner15787b0()
{
    Item15787b0* const held = first;
    held->value = nullptr;
    ::operator delete(held, sizeof(Item15787b0));
}
