// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; unmapped/support/Objbfd790.h, labelled there; unmapped/support/FreeFunction_b06c90.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// hkaAnimationControl_bfd850::getExtractedMotionDeltaReferenceFrameInternal: GUESS(low); name chosen here, body adapted from the file named in the .cpp
// hkaAnimationControl_bfd850, hkQsTransformf_bfd850: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// getFutureLocalTimeAndNumLoops, setIdentity, getExtractedMotionDelta, m_localTime, m_binding, m_translation, m_rotation, m_scale, m_animation, futureLocalTime, loops, localTime: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// a_deltaTime, a_motion, a_cropStart, a_cropEnd, futureTime, loopCount, motion, cropStart, cropEnd: GUESS(low); momusdigital/f4_decomp declares no such name in this class
// hkaAnimation_bfd850: GUESS(low) STANDIN; partial view of hkaAnimation (bshavok/hkbClipGenerator_ae9710.h), only its table up to the called slot is declared
// hkaAnimationBinding_bfd850: GUESS(low) STANDIN; partial view of hkaAnimationBinding (bshavok/hkaAnimationBinding_bfad00.h), only what the code uses is declared
// Unk_00 to Unk_0C, unk08, unk14, unk18, unk00: GUESS(low)
// Objbfd790, Functionbfd790: from unmapped/support/Objbfd790.h, labelled there
// g_default19ba510, Vectorb06c90: from unmapped/support/FreeFunction_b06c90.h, labelled there
#pragma once

#include "FreeFunction_b06c90.h"
#include "Objbfd790.h"

#include <cstdint>
#include <intrin.h>

// A transform: translation, rotation and scale.
struct hkQsTransformf_bfd850
{
    // Sets no translation, the default rotation and a scale of one.
    void setIdentity()
    {
        m_translation = _mm_setzero_ps();  // a translation of zero
        // the default rotation is a global of another unit, read as a vector
        m_rotation = reinterpret_cast<const __m128&>(g_default19ba510);
        m_scale = _mm_set1_ps(1.0f);  // a scale of one on every axis
    }

    __m128 m_translation;  // 00
    __m128 m_rotation;     // 10
    __m128 m_scale;        // 20
};

// The animation; only its table is declared.
class hkaAnimation_bfd850
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B
    virtual void Unk_0C();  // 0C
    virtual void getExtractedMotionDelta(float localTime, float futureTime, int loopCount, hkQsTransformf_bfd850& motion, float cropStart, float cropEnd) const;  // 0D
};

// Refers to the animation; nothing reads unk00, which only keeps the offset.
struct hkaAnimationBinding_bfd850
{
    std::uint64_t              unk00[3];     // 00
    const hkaAnimation_bfd850* m_animation;  // 18
};

// An animation control; the unknown members only keep the offsets.
class hkaAnimationControl_bfd850
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void getFutureLocalTimeAndNumLoops(float a_deltaTime, float& futureLocalTime, int& loops) const;  // 04
    // Writes the motion between the local time and the time a_deltaTime later to a_motion, or the identity when Functionbfd790 does not succeed.
    void getExtractedMotionDeltaReferenceFrameInternal(float a_deltaTime, hkQsTransformf_bfd850& a_motion, float a_cropStart, float a_cropEnd) const;

    std::uint64_t                     unk08;        // 08
    float                             m_localTime;  // 10
    std::uint32_t                     unk14;        // 14
    std::uint64_t                     unk18[4];     // 18
    const hkaAnimationBinding_bfd850* m_binding;    // 38
};
