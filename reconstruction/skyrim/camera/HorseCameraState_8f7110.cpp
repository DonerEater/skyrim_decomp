// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8f7110 HorseCameraState_8f7110::Function8f7110
// Adapted bodies: none.
#include "HorseCameraState_8f7110.h"

#include <intrin.h>

// Drops the held reference, if any.
inline RefPointer_8f7110::~RefPointer_8f7110()
{
    if (pointer) {
        RefCounted_8f7110* const counted = &pointer->refCounted;
        // Release one reference atomically; the high bits of the count hold flags.
        if ((_InterlockedDecrement(&counted->refCount) & RefCounted_8f7110::kRefCountMask) == 0) {
            counted->DeleteThis();
        }
    }
}

// guess: takes the camera offset from the horse when it has one, otherwise from three settings,
// and makes it both the current and the target offset.
void HorseCameraState_8f7110::Function8f7110()
{
    HandlePointer_8f7110 horse(horseHandle);
    if (horse.pointer && horse.pointer->unk1f8) {
        offsetCurrent = horse.pointer->unk1f8->offset;
    } else {
        offsetCurrent = Point_8f7110(g_unk_20ba318, g_unk_20ba348, g_unk_20ba330);
    }
    offsetTarget = offsetCurrent;
}
