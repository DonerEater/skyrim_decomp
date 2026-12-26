// Source exposure: mixed (sibling sources; community declarations through the included header; CrashLogger PDB names; the pinned image listing and its run-time type information).
// Code origin: adapted from the cited sibling body and corrected to the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c20000_7_f2.cpp:210
// NiInterpolator, NiInterpolator::lastTime: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiInterpolator::unk14, NiInterpolator::Slot25 to NiInterpolator::Slot38: GUESS(low)
// NiBlendAccumTransformInterpolator, NiBlendInterpolator: EXE_RTTI
// AddInterpInfo, pkInterpolator, fWeight, cPriority, fEaseSpinner, NiQuatTransform, HierApply, kAccum, IsTranslateValid, IsRotateValid, IsScaleValid, IsTransformInvalid, AccumArrayItem, ClearValues, m_fLastTime, m_kAccumTransform, m_kAccumulatedTransformValue, m_pkAccumArray, m_bReset: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiQuaternion, x, y, z, w: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// flags, arraySize, interpCount, singleIdx, highPriority, nextHighPriority, interpArray, singleInterp, weightThreshold, singleTime, highWeightSum, nextHighWeightSum, highEaseSpinner: GUESS(low); as in the merged NiBlendInterpolator_f5cba0.h
// InterpArrayItem: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); as in the merged NiBlendInterpolator_f5cba0.h
// translate, rotate, scale: GUESS(low); as in the merged NiQuatTransform_f60100.h
// g_identityRotation20ced98, Invalidate, kInvalid, g_noIndex1a52960, unk24, unk44: GUESS(low)
// Adapted bodies: AddInterpInfo, IsTranslateValid, IsRotateValid, IsScaleValid and IsTransformInvalid from the cited sibling
// NiObject, NiPoint3, NiMatrix3: from gamebryo/nimain/NiAVObject_fd90b0.h, labelled there
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiAVObject_fd90b0.h"

extern const NiMatrix3    g_identityRotation20ced98;  // rva: 0x20ced98
extern const std::uint8_t g_noIndex1a52960;           // rva: 0x1a52960; the index that stands for no entry

struct NiQuaternion
{
    float w;  // 00
    float x;  // 04
    float y;  // 08
    float z;  // 0C
};

// A position, a rotation and a scale. One number of each part says whether the part is set.
class NiQuatTransform
{
public:
    static constexpr float kInvalid = -FLT_MAX;

    NiQuatTransform HierApply(const NiQuatTransform& kAccum) const;  // callee at 0xf5fe60

    bool IsTranslateValid() const { return kInvalid != translate.x; }
    bool IsRotateValid() const { return kInvalid != rotate.x; }
    bool IsScaleValid() const { return kInvalid != scale; }

    // Tells whether no part is set.
    bool IsTransformInvalid() const { return !IsScaleValid() && !IsRotateValid() && !IsTranslateValid(); }

    // Marks every part as not set.
    void Invalidate()
    {
        translate.x = kInvalid;
        rotate.x = kInvalid;
        scale = kInvalid;
    }

    NiPoint3     translate;  // 00
    NiQuaternion rotate;     // 0C
    float        scale;      // 1C
};
static_assert(sizeof(NiQuatTransform) == 0x20, "NiQuatTransform size");

class NiInterpolator : public NiObject
{
public:
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34
    virtual void Slot35();  // 35
    virtual void Slot36();  // 36
    virtual void Slot37();  // 37
    virtual void Slot38();  // 38

    float         lastTime;  // 10
    std::uint32_t unk14;     // 14
};
static_assert(sizeof(NiInterpolator) == 0x18, "NiInterpolator size");

struct InterpArrayItem;

// Partial view: the virtual functions after the first one added are left out.
class NiBlendInterpolator : public NiInterpolator
{
public:
    // Takes an interpolator into the blend and returns its index.
    virtual std::uint8_t AddInterpInfo(NiInterpolator* pkInterpolator, float fWeight, std::int8_t cPriority, float fEaseSpinner);  // 39, own body at 0xf5c410

    std::uint8_t     flags;              // 18
    std::uint8_t     arraySize;          // 19
    std::uint8_t     interpCount;        // 1A
    std::uint8_t     singleIdx;          // 1B
    std::int8_t      highPriority;       // 1C
    std::int8_t      nextHighPriority;   // 1D
    InterpArrayItem* interpArray;        // 20
    NiInterpolator*  singleInterp;       // 28
    float            weightThreshold;    // 30
    float            singleTime;         // 34
    float            highWeightSum;      // 38
    float            nextHighWeightSum;  // 3C
    float            highEaseSpinner;    // 40
};
static_assert(sizeof(NiBlendInterpolator) == 0x48, "NiBlendInterpolator size");

class NiBlendAccumTransformInterpolator : public NiBlendInterpolator
{
public:
    // What one interpolator has moved so far.
    struct AccumArrayItem
    {
        // Forgets the movement.
        void ClearValues()
        {
            m_fLastTime = NiQuatTransform::kInvalid;
            m_kAccumTransform.Invalidate();
            unk24.Invalidate();
            unk44 = g_identityRotation20ced98;
        }

        float           m_fLastTime;        // 00
        NiQuatTransform m_kAccumTransform;  // 04
        NiQuatTransform unk24;              // 24
        NiMatrix3       unk44;              // 44
    };
    static_assert(sizeof(AccumArrayItem) == 0x68, "AccumArrayItem size");

    std::uint8_t AddInterpInfo(NiInterpolator* pkInterpolator, float fWeight, std::int8_t cPriority, float fEaseSpinner) override;  // 39, compared: 0xf6b230

    NiQuatTransform m_kAccumulatedTransformValue;  // 48
    AccumArrayItem* m_pkAccumArray;                // 68
    bool            m_bReset;                      // 70
};
static_assert(sizeof(NiBlendAccumTransformInterpolator) == 0x78, "NiBlendAccumTransformInterpolator size");
