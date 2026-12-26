// Source exposure: mixed (sibling sources; community headers; the image's run-time type information; the pinned image listing; the sources the included header names).
// Code origin: drafted from the pinned image listing before the cited sibling body was read; names from it are labelled
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/facegen/bsfacegenanimationdata.cpp:153
// BSFaceGenKeyframe, BSFaceGenKeyframeMultiple, NiExtraData, BSFaceGenAnimationData: EXE_RTTI; BSFaceGenAnimationData is a partial view
// transitionTargetKeyFrame, expressionKeyFrame, modifierKeyFrame, phenomeKeyFrame, customKeyFrame, unk040, unk0C0, unk0E0, unk100, values, count, isUpdated, type, unk0C, NiExtraData::name, BSFaceGenAnimationData::GetRTTI, Unk_01 to Unk_0F: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFaceGenAnimationData::CalculateRotationQuaternion, rotation, BSFaceGenKeyframeMultiple::GetQuantity, fX, fZ, fY: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// a_index, g_identity20cf010, Clamp, a_value, a_min, a_max, LimitAngle, a_angle, kUnsetAngle, kQuarterTurn, kXAngleIndex, kYAngleIndex, kZAngleIndex, Unk_25, Unk_26: GUESS(low)
// NiQuaternion: from gamebryo/nimain/NiPoint3_8fcd50.h; NiObject, NiRTTI: from gamebryo/nimain/NiAVObject_8fcd50.h; BSFixedString: from bscore/BSFixedString.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "gamebryo/nimain/NiAVObject_8fcd50.h"
#include "gamebryo/nimain/NiPoint3_8fcd50.h"

// The rotation that turns nothing.
extern const NiQuaternion g_identity20cf010;  // rva: 0x20cf010

// Values of a face at one moment.
class BSFaceGenKeyframe
{
public:
    virtual ~BSFaceGenKeyframe();  // 00
    virtual void Unk_01() = 0; virtual void Unk_02() = 0; virtual void Unk_03() = 0; virtual void Unk_04() = 0; virtual void Unk_05() = 0; virtual void Unk_06() = 0;
    virtual void Unk_07() = 0; virtual void Unk_08() = 0; virtual void Unk_09() = 0; virtual void Unk_0A() = 0; virtual void Unk_0B() = 0;
    virtual void Unk_0C(); virtual void Unk_0D();

    std::uint32_t type;   // 08
    float         unk0C;  // 0C
};
static_assert(sizeof(BSFaceGenKeyframe) == 0x10, "BSFaceGenKeyframe size");

// A list of face values with one weight for each.
class BSFaceGenKeyframeMultiple : public BSFaceGenKeyframe
{
public:
    ~BSFaceGenKeyframeMultiple() override;  // 00
    void Unk_01() override; void Unk_02() override; void Unk_03() override; void Unk_04() override; void Unk_05() override; void Unk_06() override;
    void Unk_07() override; void Unk_08() override; void Unk_09() override; void Unk_0A() override; void Unk_0B() override; void Unk_0C() override;
    virtual void Unk_0E(); virtual void Unk_0F();

    // The weight at an index, or zero when the list is shorter.
    float GetQuantity(std::uint32_t a_index) const
    {
        return a_index < count ? values[a_index] : 0.0f;
    }

    float*        values;     // 10
    std::uint32_t count;      // 18
    bool          isUpdated;  // 1C
};
static_assert(sizeof(BSFaceGenKeyframeMultiple) == 0x20, "BSFaceGenKeyframeMultiple size");

// Something extra that is known by its name and hangs on an object of the scene.
class NiExtraData : public NiObject
{
public:
    virtual void Unk_25(); virtual void Unk_26();

    BSFixedString name;  // 10
};
static_assert(sizeof(NiExtraData) == 0x18, "NiExtraData size");

// The state of a face that moves. Partial view up to the values read here.
class BSFaceGenAnimationData : public NiExtraData
{
public:
    ~BSFaceGenAnimationData() override;      // 00
    const NiRTTI* GetRTTI() const override;  // 02

    bool CalculateRotationQuaternion(NiQuaternion& rotation) const;  // compared: 0x4240b0

    BSFaceGenKeyframeMultiple* transitionTargetKeyFrame;  // 018
    BSFaceGenKeyframeMultiple  expressionKeyFrame;        // 020
    BSFaceGenKeyframeMultiple  unk040;                    // 040
    BSFaceGenKeyframeMultiple  modifierKeyFrame;          // 060
    BSFaceGenKeyframeMultiple  phenomeKeyFrame;           // 080
    BSFaceGenKeyframeMultiple  customKeyFrame;            // 0A0
    BSFaceGenKeyframeMultiple  unk0C0;                    // 0C0
    BSFaceGenKeyframeMultiple  unk0E0;                    // 0E0
    BSFaceGenKeyframeMultiple  unk100;                    // 100
};
static_assert(offsetof(BSFaceGenAnimationData, unk100) == 0x100, "BSFaceGenAnimationData::unk100 offset");
