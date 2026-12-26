// Source exposure: mixed (the pinned image listing, its run-time type information and its class descriptions; CommonLibSSE-NG declarations; CrashLogger PDB names through hkReferencedObject_af3a50.h).
// Code origin: original reconstruction from the pinned image listing; declarations after CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xbfd240 hkaAnimationControl::hkaAnimationControl
// CI hash: 0xbfd240 ??0hkaAnimationControl@@QEAA@PEBUhkaAnimationBinding@@@Z
// Adapted bodies: none.
#include "hkaAnimationControl_bfd240.h"

// Starts at time zero, with full weight for the animation and for each of its tracks.
hkaAnimationControl::hkaAnimationControl(const hkaAnimationBinding* a_binding) :
    binding(a_binding),
    motionTrackWeight(1.0f)
{
    weight = 1.0f;
    localTime = 0.0f;
    if (a_binding) {
        transformTrackWeights.reserve(kMinTracks);
        transformTrackWeights.setSize(binding->animation->numberOfTransformTracks, kFullWeight);
        floatTrackWeights.reserve(kMinTracks);
        floatTrackWeights.setSize(binding->animation->numberOfFloatTracks, kFullWeight);
    }
}
