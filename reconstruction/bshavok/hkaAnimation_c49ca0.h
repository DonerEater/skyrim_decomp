// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; CrashLogger PDB names through hkReferencedObject_af3a50.h).
// Code origin: original reconstruction from the pinned image listing; declarations after CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkaAnimation: EXE_RTTI
// hkaAnnotationTrack, Annotation, time, text, trackName, annotations, type, duration, numberOfTransformTracks, numberOfFloatTracks, extractedMotion, annotationTracks: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// a_other: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

// The notes of one track.
class hkaAnnotationTrack
{
public:
    // A note at a point in time.
    struct Annotation
    {
        float       time;  // 00
        hkStringPtr text;  // 08
    };

    hkaAnnotationTrack(const hkaAnnotationTrack& a_other);             // callee at 0xca5050
    ~hkaAnnotationTrack();                                             // callee at 0xbfb3b0
    hkaAnnotationTrack& operator=(const hkaAnnotationTrack& a_other);  // callee at 0xc49e30

    hkStringPtr         trackName;    // 00
    hkArray<Annotation> annotations;  // 08
};
static_assert(sizeof(hkaAnnotationTrack) == 0x18, "hkaAnnotationTrack size");

// Joint motion over time, with notes at some points in time.
class hkaAnimation : public hkReferencedObject
{
public:
    hkaAnimation(const hkaAnimation& a_other);

    std::int32_t                 type;                     // 10
    float                        duration;                 // 14
    std::int32_t                 numberOfTransformTracks;  // 18
    std::int32_t                 numberOfFloatTracks;      // 1C
    hkRefPtr<hkReferencedObject> extractedMotion;          // 20
    hkArray<hkaAnnotationTrack>  annotationTracks;         // 28
};
static_assert(sizeof(hkaAnimation) == 0x38, "hkaAnimation size");
