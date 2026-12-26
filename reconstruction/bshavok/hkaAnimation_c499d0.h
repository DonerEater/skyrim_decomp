// Source exposure: mixed (run-time type information; community headers; CrashLogger PDB names and layouts, names from a sibling symbol file through hkaAnimation_bfba70.h; sibling decompilation code through VectorTransforms.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkaAnimation: EXE_RTTI; declared in hkaAnimation_bfba70.h
// hkaAnnotationTrack, Annotation, trackName, annotations, time, text: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kNotReached, endTime, wrappedEndTime, count, track, i, j: GUESS(low)
#pragma once

#include "hkaAnimation_bfba70.h"

// The named moments of one bone track.
class hkaAnnotationTrack
{
public:
    struct Annotation
    {
        float       time;  // 00
        hkStringPtr text;  // 08
    };

    hkStringPtr         trackName;    // 00
    hkArray<Annotation> annotations;  // 08
};
static_assert(sizeof(hkaAnnotationTrack::Annotation) == 0x10, "Annotation size");
static_assert(sizeof(hkaAnnotationTrack) == 0x18, "hkaAnnotationTrack size");
