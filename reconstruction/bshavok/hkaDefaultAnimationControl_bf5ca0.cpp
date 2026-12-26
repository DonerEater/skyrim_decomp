// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; CrashLogger PDB names through hkReferencedObject_af3a50.h).
// Code origin: original reconstruction from the pinned image listing; declarations after CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xbf5ca0 hkaDefaultAnimationControl::hkaDefaultAnimationControl
// CI hash: 0xbf5ca0 ??0hkaDefaultAnimationControl@@QEAA@PEBUhkaAnimationBinding@@UhkBool@@H@Z
// Adapted bodies: none.
#include "hkaDefaultAnimationControl_bf5ca0.h"

// Starts either with its full weight or with none.
hkaDefaultAnimationControl::hkaDefaultAnimationControl(const hkaAnimationBinding* a_binding, hkBool a_startEasedIn, std::int32_t a_maxCycles) :
    hkaAnimationControl(a_binding)
{
    // NOTE: original quirk: the constructor of the base class has already set the binding.
    binding = a_binding;
    masterWeight = 1.0f;
    playbackSpeed = 1.0f;
    overflowCount = 0;
    underflowCount = 0;
    maxCycles = a_maxCycles;
    mapper = nullptr;
    easeInCurve = hkVector4(0.0f, 0.0f, 1.0f, 1.0f);
    easeOutCurve = hkVector4(1.0f, 1.0f, 0.0f, 0.0f);
    if (a_startEasedIn) {
        easeStatus = kEasedIn;
        weight = 1.0f;
    } else {
        easeStatus = kEasedOut;
        weight = 0.0f;
    }
    easeInvDuration = 10.0f;
    easeT = 1.0f;
    cropStartAmountLocalTime = 0.0f;
    cropEndAmountLocalTime = 0.0f;
}
