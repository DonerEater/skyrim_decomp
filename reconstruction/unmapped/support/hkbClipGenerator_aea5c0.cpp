// Source exposure: mixed (the pinned image listing; through hkbClipGenerator_ae9710.h, CommonLibSSE-NG declarations and CrashLogger PDB names and layouts).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xaea5c0 hkbClipGenerator::Functionaea5c0
// CI hash: 0xaea5c0 ?Functionaea5c0@hkbClipGenerator@@QEBAMXZ
// Adapted bodies: none.
#include "hkbClipGenerator_aea5c0.h"

// The playback speed, scaled by clip length over enforced duration when both are positive, and
// negated while a ping pong clip runs backward.
float hkbClipGenerator::Functionaea5c0() const
{
    const float duration = GetHkaDefaultAnimationControl_140A0D770();
    float speed = (duration > 0.0f && enforcedDuration > 0.0f) ? duration / enforcedDuration : 1.0f;
    speed *= playbackSpeed;
    if (mode == kPingPongModeaea5c0 && pingPongBackward) {
        speed = -speed;
    }
    return speed;
}
