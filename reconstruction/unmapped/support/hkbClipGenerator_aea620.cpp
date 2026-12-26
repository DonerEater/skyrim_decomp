// Source exposure: mixed (the pinned image listing; through hkbClipGenerator_ae9710.h, CommonLibSSE-NG declarations and CrashLogger PDB names and layouts).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xaea620 hkbClipGenerator::Functionaea620
// CI hash: 0xaea620 ?Functionaea620@hkbClipGenerator@@QEBAMXZ
// Adapted bodies: none.
#include "hkbClipGenerator_aea620.h"

// The start time, rescaled from the enforced duration to the clip length when that duration is
// positive, and limited to the clip length.
float hkbClipGenerator::Functionaea620() const
{
    const float duration = GetHkaDefaultAnimationControl_140A0D770();
    float time = startTime;
    if (enforcedDuration > 0.0f) {
        time = time / enforcedDuration * duration;
    }
    return time < duration ? time : duration;
}
