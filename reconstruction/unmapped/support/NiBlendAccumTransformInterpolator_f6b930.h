// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: NiBlendAccumTransformInterpolator_f6b930::BlendValues.
// NiBlendAccumTransformInterpolator_f6b930::BlendValues, NiPoint3_f6b930, NiQuaternion_f6b930, NiQuatTransform_f6b930, AccumArrayItem_f6b930, NiInterpolator_f6b930, NiBlendInterpolator_f6b930, NiObjectNET_f6b930, x, y, z, pt, q, fW, fX, fY, fZ: GUESS(low); as in the adapted body, with an address added here
// g_object20cf010, g_object20cf250, g_object331dde8, g_number1a53380, g_point331c458, unk08, unk44, kFinalRotate: GUESS(low); own names; g_point331c458 is the name bsaudio/BSXAudio2AudioListener_cd8b90.h has for it
// NiBlendAccumTransformInterpolator_f6b930: GUESS(low)
// uc: GUESS(low)
// m_spInterpolator, m_fWeight, m_fNormalizedWeight, m_cPriority, m_fEaseSpinner, m_fUpdateTime, fTotalTransWeight, fTotalScaleWeight, kFinalTranslate, fFinalScale, bTransChanged, bRotChanged, bScaleChanged, kAccum, bReset, bFirstRotation, kItem, kAccumItem, kRotValue, fCos, kFinalTransform, fRecip: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); from the file named in the .cpp
// r: GUESS(low) STANDIN; placeholder names
// InterpArrayItem, pkInterpTarget, kValue, m_fW, m_fX, m_fY, m_fZ, m_kTranslate, m_kRotate, m_fScale, m_fLastTime, m_kLastValue, m_kDeltaValue, m_uFlags, m_ucArraySize, m_ucInterpCount, m_ucSingleIdx, m_cHighPriority, m_cNextHighPriority, m_pkInterpArray, m_pkSingleInterpolator, m_fWeightThreshold, m_fSingleTime, m_fHighSumOfWeights, m_fNextHighSumOfWeights, m_fHighEaseSpinner, m_kAccumulatedTransformValue, m_pkAccumArray, m_bReset, Dot, IsTranslateValid, IsRotateValid, IsScaleValid, IsTransformInvalid, fScalar, kTransform: GUESS(low); as in the adapted body
#pragma once

#include <cfloat>
#include <cmath>
#include <cstdint>

class NiObjectNET_f6b930;
class NiQuaternion_f6b930;

// Three floats of a position.
class NiPoint3_f6b930
{
  public:
    inline NiPoint3_f6b930()
    {}
    // Copies another point.
    inline NiPoint3_f6b930(const NiPoint3_f6b930& pt)
    {
        x = pt.x;
        y = pt.y;
        z = pt.z;
    }
    // Copies the three floats one by one.
    inline NiPoint3_f6b930& operator=(const NiPoint3_f6b930& pt)
    {
        x = pt.x;
        y = pt.y;
        z = pt.z;
        return *this;
    }
    // Scales a point.
    inline NiPoint3_f6b930 operator*(float fScalar) const
    {
        NiPoint3_f6b930 r;
        r.x = x * fScalar;
        r.y = y * fScalar;
        r.z = z * fScalar;
        return r;
    }
    // Adds another point to this one.
    inline NiPoint3_f6b930& operator+=(const NiPoint3_f6b930& pt)
    {
        x += pt.x;
        y += pt.y;
        z += pt.z;
        return *this;
    }
    // Scales this point.
    inline NiPoint3_f6b930& operator*=(float fScalar)
    {
        x *= fScalar;
        y *= fScalar;
        z *= fScalar;
        return *this;
    }
    float x;
    float y;
    float z;
};


// A rotation as four floats.
class NiQuaternion_f6b930
{
  public:
    float m_fW, m_fX, m_fY, m_fZ;
    // Builds a rotation from four values; not defined here, the image has it at 0xef8a30.
    NiQuaternion_f6b930(float fW, float fX, float fY, float fZ);
    // Copies another rotation.
    inline NiQuaternion_f6b930(const NiQuaternion_f6b930& q) : m_fW(q.m_fW), m_fX(q.m_fX), m_fY(q.m_fY), m_fZ(q.m_fZ)
    {}
    NiQuaternion_f6b930 operator-() const;
    // Scales every part.
    inline NiQuaternion_f6b930 operator*(float fScalar) const
    {
        return NiQuaternion_f6b930(m_fW * fScalar, m_fX * fScalar, m_fY * fScalar, m_fZ * fScalar);
    }
    // Gives the dot product of two rotations.
    inline float Dot(const NiQuaternion_f6b930& q) const
    {
        return m_fW * q.m_fW + m_fX * q.m_fX + m_fY * q.m_fY + m_fZ * q.m_fZ;
    }
    // Adds another rotation part by part.
    inline void operator+=(const NiQuaternion_f6b930& q)
    {
        m_fW += q.m_fW;
        m_fX += q.m_fX;
        m_fY += q.m_fY;
        m_fZ += q.m_fZ;
    }
};

extern const NiQuaternion_f6b930 g_object20cf010;  // the identity rotation
extern const NiPoint3_f6b930 g_object20cf250;      // the unset translation
extern const NiQuaternion_f6b930 g_object331dde8;  // the unset rotation
extern const float g_number1a53380;                // the unset scale
extern const NiPoint3_f6b930 g_point331c458;      // the zero vector

// A translation, a rotation and a scale, each of which may be unset.
class NiQuatTransform_f6b930
{
  public:
    // Starts with every part unset.
    inline NiQuatTransform_f6b930() : m_kTranslate(g_object20cf250), m_kRotate(g_object331dde8), m_fScale(g_number1a53380)
    {}
    NiQuatTransform_f6b930 operator*(const NiQuatTransform_f6b930& kTransform) const;
    // Tells whether the translation is set.
    inline bool IsTranslateValid() const
    {
        return m_kTranslate.x != -FLT_MAX;
    }
    // Tells whether the rotation is set.
    inline bool IsRotateValid() const
    {
        return m_kRotate.m_fX != -FLT_MAX;
    }
    // Tells whether the scale is set.
    inline bool IsScaleValid() const
    {
        return m_fScale != -FLT_MAX;
    }
    // Tells whether no part is set.
    inline bool IsTransformInvalid() const
    {
        return !IsScaleValid() && !IsRotateValid() && !IsTranslateValid();
    }
    NiPoint3_f6b930 m_kTranslate;
    NiQuaternion_f6b930 m_kRotate;
    float m_fScale;
};

// What is kept for one of the blended sources.
class AccumArrayItem_f6b930
{
  public:
    float m_fLastTime;
    NiQuatTransform_f6b930 m_kLastValue;
    NiQuatTransform_f6b930 m_kDeltaValue;
    std::uint8_t unk44[0x68 - 0x44];
};

// A source of animated values.
class NiInterpolator_f6b930
{
  public:
    virtual ~NiInterpolator_f6b930();
    std::uint32_t unk08[2];
    float m_fLastTime;
};

// A source that blends several others by weight.
class NiBlendInterpolator_f6b930 : public NiInterpolator_f6b930
{
  public:
    // One of the blended sources and its weights.
    struct InterpArrayItem
    {
        NiInterpolator_f6b930* m_spInterpolator;
        float m_fWeight;
        float m_fNormalizedWeight;
        char m_cPriority;
        float m_fEaseSpinner;
        float m_fUpdateTime;
    };
    std::uint8_t m_uFlags;
    std::uint8_t m_ucArraySize;
    std::uint8_t m_ucInterpCount;
    std::uint8_t m_ucSingleIdx;
    char m_cHighPriority;
    char m_cNextHighPriority;
    InterpArrayItem* m_pkInterpArray;
    NiInterpolator_f6b930* m_pkSingleInterpolator;
    float m_fWeightThreshold;
    float m_fSingleTime;
    float m_fHighSumOfWeights;
    float m_fNextHighSumOfWeights;
    float m_fHighEaseSpinner;
};

// A blending source that adds up the movement it has produced.
class NiBlendAccumTransformInterpolator_f6b930 : public NiBlendInterpolator_f6b930
{
  protected:
    bool BlendValues(float, NiObjectNET_f6b930* pkInterpTarget, NiQuatTransform_f6b930& kValue);
    NiQuatTransform_f6b930 m_kAccumulatedTransformValue;
    AccumArrayItem_f6b930* m_pkAccumArray;
    bool m_bReset;
};
