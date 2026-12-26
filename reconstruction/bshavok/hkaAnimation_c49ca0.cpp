// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; CrashLogger PDB names through hkReferencedObject_af3a50.h).
// Code origin: original reconstruction from the pinned image listing; declarations after CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc49ca0 hkaAnimation::hkaAnimation
// CI hash: 0xc49ca0 ??0hkaAnimation@@QEAA@AEBV0@@Z
// 0xbfb0e0 hkaAnimation::~hkaAnimation
// CI hash: 0xbfb0e0 ??1hkaAnimation@@UEAA@XZ
// Adapted bodies: none.
#include "hkaAnimation_c49ca0.h"

// Shares the extracted motion and copies the notes; the destructor is the implicit one.
hkaAnimation::hkaAnimation(const hkaAnimation& a_other)
{
    type = a_other.type;
    duration = a_other.duration;
    numberOfTransformTracks = a_other.numberOfTransformTracks;
    numberOfFloatTracks = a_other.numberOfFloatTracks;
    extractedMotion = a_other.extractedMotion;
    annotationTracks.assign(a_other.annotationTracks);
}
