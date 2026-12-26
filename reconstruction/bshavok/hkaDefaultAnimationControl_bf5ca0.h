// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; CrashLogger PDB names through hkReferencedObject_af3a50.h).
// Code origin: original reconstruction from the pinned image listing; declarations after CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkaDefaultAnimationControl: EXE_RTTI
// EaseStatus, kEasedIn, kEasedOut, masterWeight, playbackSpeed, overflowCount, underflowCount, maxCycles, easeInCurve, easeOutCurve, easeInvDuration, easeT, easeStatus, cropStartAmountLocalTime, cropEndAmountLocalTime, defaultListeners, mapper: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// a_binding, a_startEasedIn, a_maxCycles: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkaAnimationControl_bfd240.h"

// Plays an animation at a speed, for a number of cycles, and eases it in and out.
class hkaDefaultAnimationControl : public hkaAnimationControl
{
public:
    enum EaseStatus : std::int32_t
    {
        kEasedIn = 1,
        kEasedOut = 3
    };

    hkaDefaultAnimationControl(const hkaAnimationBinding* a_binding, hkBool a_startEasedIn, std::int32_t a_maxCycles);
    ~hkaDefaultAnimationControl() override;

    float          masterWeight;              // 58
    float          playbackSpeed;             // 5C
    std::int32_t   overflowCount;             // 60
    std::int32_t   underflowCount;            // 64
    std::int32_t   maxCycles;                 // 68
    hkVector4      easeInCurve;               // 70
    hkVector4      easeOutCurve;              // 80
    float          easeInvDuration;           // 90
    float          easeT;                     // 94
    EaseStatus     easeStatus;                // 98
    float          cropStartAmountLocalTime;  // 9C
    float          cropEndAmountLocalTime;    // A0
    hkArray<void*> defaultListeners;          // A8
    void*          mapper;                    // B8
};
static_assert(sizeof(hkaDefaultAnimationControl) == 0xC0, "hkaDefaultAnimationControl size");
