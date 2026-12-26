// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x8083d0 CameraState8083d0::GetTimeScale
// CI hash: 0x8083d0 ?GetTimeScale@CameraState8083d0@@QEAAMXZ
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none
#include "CameraState8083d0_8083d0.h"

// The factor alone is the result outside the shot mode and for a shot that is not valid.
float CameraState8083d0::GetTimeScale()
{
    float scale = 1.0f;
    if (mode == kShotMode) {
        BSSpinLockGuard guard(lock);
        if (!HasInvalidShot()) {
            scale = GetShotScale();
        }
    }
    return g_dividend20ccacc / g_divisor20ccac8 * scale;
}
