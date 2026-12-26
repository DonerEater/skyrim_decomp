// Source exposure: mixed (the image's run-time type information; CommonLibSSE-NG declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkaAnimation, hkaAnimatedReferenceFrame: STANDIN EXE_RTTI; the table of hkaAnimation and of three classes derived from it holds the function
// SampleTracks, SamplePartialTracks, ClearAllCacheKeys, SampleIndividualTransformTracks, SampleIndividualFloatTracks, GetNumOriginalFrames, GetNumDataChunks, GetDataChunks, GetMaxSizeOfCombinedDataChunks, GetExtractedMotionReferenceFrame, GetExtractedMotionDeltaReferenceFrame, GetReferenceFrame, GetDeltaReferenceFrame: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkaChunkCache, DataChunk, type, duration, numberOfTransformTracks, numberOfFloatTracks, extractedMotion: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_time, a_nextTime, a_loops, a_deltaMotionOut, a_cropStartAmount, a_cropEndAmount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkReferencedObject, hkQsTransform, hkRefPtr: from the included bshavok headers, labelled there
// The merged hkbClipGenerator_ae9710.h has hkaAnimation as a plain structure without its virtual functions, so it is declared again.
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkQsTransform.h"
#include "hkRefPtr.h"
#include "hkReferencedObject.h"

class hkaChunkCache;

// Presumably the motion of the whole body that was taken out of an animation.
class hkaAnimatedReferenceFrame : public hkReferencedObject
{
public:
    virtual void GetReferenceFrame(float, hkQsTransform&) const = 0;                                                                                                                // 03
    virtual void GetDeltaReferenceFrame(float a_time, float a_nextTime, std::int32_t a_loops, hkQsTransform& a_deltaMotionOut, float a_cropStartAmount, float a_cropEndAmount) const = 0;  // 04
};

class hkaAnimation : public hkReferencedObject
{
public:
    struct DataChunk;

    virtual void         SampleTracks(float, hkQsTransform*, float*, hkaChunkCache*) const = 0;                                      // 03
    virtual void         SamplePartialTracks(float, std::uint32_t, hkQsTransform*, std::uint32_t, float*, hkaChunkCache*) const;     // 04
    virtual void         ClearAllCacheKeys(hkaChunkCache*) const;                                                                    // 05
    virtual void         SampleIndividualTransformTracks(float, const std::uint16_t*, std::uint32_t, hkQsTransform*) const = 0;      // 06
    virtual void         SampleIndividualFloatTracks(float, const std::uint16_t*, std::uint32_t, float*) const = 0;                  // 07
    virtual std::int32_t GetNumOriginalFrames() const = 0;                                                                           // 08
    virtual std::int32_t GetNumDataChunks(std::uint32_t, float) const;                                                               // 09
    virtual void         GetDataChunks(std::uint32_t, float, DataChunk*, std::int32_t) const;                                        // 0A
    virtual std::int32_t GetMaxSizeOfCombinedDataChunks() const;                                                                     // 0B
    virtual void         GetExtractedMotionReferenceFrame(float, hkQsTransform&) const;                                              // 0C
    // The motion of the reference frame between two times.
    virtual void GetExtractedMotionDeltaReferenceFrame(float a_time, float a_nextTime, std::int32_t a_loops, hkQsTransform& a_deltaMotionOut, float a_cropStartAmount, float a_cropEndAmount) const;  // compared: 0xbfbaf0, slot 0D

    std::uint32_t                       type;                     // 10
    float                               duration;                 // 14
    std::int32_t                        numberOfTransformTracks;  // 18
    std::int32_t                        numberOfFloatTracks;      // 1C
    hkRefPtr<hkaAnimatedReferenceFrame> extractedMotion;          // 20
};
static_assert(offsetof(hkaAnimation, extractedMotion) == 0x20, "hkaAnimation::extractedMotion offset");
