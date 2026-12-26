// Source exposure: mixed (the pinned image listing; through the included headers, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xd401a0 PlaceObjectd401a0::~PlaceObjectd401a0
// CI hash: 0xd401a0 ??1PlaceObjectd401a0@@UEAA@XZ
// 0xd40290 PlaceObjectd40290::~PlaceObjectd40290
// CI hash: 0xd40290 ??1PlaceObjectd40290@@UEAA@XZ
// Adapted bodies: none.
#include "PlaceObjectd401a0.h"

// The handlers exist only when the flag says so.
PlaceObjectd401a0::~PlaceObjectd401a0()
{
    if (HasHandlers()) {
        delete GetHandlers();
    }
}

// The handlers exist only when the flag says so.
PlaceObjectd40290::~PlaceObjectd40290()
{
    if (HasHandlers()) {
        delete GetHandlers();
    }
}
