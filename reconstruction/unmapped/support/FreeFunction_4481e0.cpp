// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// 0x4481e0 Function4481e0
// Adapted bodies: none
#include "FreeFunction_4481e0.h"

// Resolves a_self->handle08 and returns true when Check18 passes and a_obj is within maxZ10 vertically and radius0C horizontally of the resolved object.
bool Function4481e0(Self_4481e0* a_self, Obj_4481e0* a_obj)
{
    // NOTE: original function does not check a_self or a_obj for null.
    bool result = false;
    BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Obj_4481e0>> ref(a_self->handle08);
    if (ref && a_self->vtbl00->Check18(a_self, a_obj)) {
        const float dz = a_obj->z5C - ref->z5C;
        const float absZ = (dz < 0.0f) ? -dz : dz;
        if (!(absZ > a_self->maxZ10)) {
            const float dx = a_obj->x54 - ref->x54;
            const float dy = a_obj->y58 - ref->y58;
            const float r = a_self->radius0C;
            float distSq = dx * dx;
            distSq += dy * dy;
            result = distSq <= (r * r);
        }
    }
    return result;
}
