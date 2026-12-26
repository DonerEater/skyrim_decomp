// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (community declarations through the shared headers thirdparty/scaleform/GRefCountImpl.h and bsscaleform/GMemoryHeap.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0x1180c10 GFxDrawTextManager_1180c10::dtor_deleting
// CI hash: 0x1180c10 ??_GGFxDrawTextManager_1180c10@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "GFxDrawTextManager_1180c10.h"

// Free the drawing state, then tell the listener when asked to.
GFxDrawTextManager_1180c10::~GFxDrawTextManager_1180c10()
{
    delete impl;
    if (notify) {
        listener->Notify();
    }
}
