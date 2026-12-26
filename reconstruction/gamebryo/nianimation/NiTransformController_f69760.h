// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; solved units; the image's run-time type information; the pinned image listing).
// Code origin: adapted from the sibling bodies named in the .cpp, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c20000_6_f2.cpp:182
// NiTransformController::Update: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetManagerControlled, DontDoUpdate, IsTranslateValid, IsRotateValid, IsScaleValid, NiQuatTransform::NiQuatTransform: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiTimeController, NiTransformController, NiInterpolator: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// Start, Stop, SetTarget, IsTransformController, IsVertexController, ComputeScaledTime, Update1, Update2, Update3, Update4, Update5, Update6, IsBoolValueSupported, IsFloatValueSupported, IsQuaternionValueSupported, IsPoint3ValueSupported, IsColorAValueSupported, IsTransformValueSupported, Collapse, GetActiveTimeRange, GuaranteeTimeRange, GetSequenceInterpolator, ResolveDependencies, SetUpDependencies, AlwaysUpdate, NiColorA, NiAVObjectPalette: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiInterpolator::lastTime: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// flags, frequency, phase, loKeyTime, hiKeyTime, startTime, lastTime, weightedLastTime, scaledTime, target, next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiQuatTransform::translate, ::rotate, ::scale: GUESS(low); as in NiTransform
// kActiveBit, kManagerControlledBit, kComputeScaledTimeBit, kForceUpdateBit: GUESS(low); after the flags of the CommonLibSSE-NG class
// a_time, a_interpTarget, a_value, a_beginKeyTime, a_endKeyTime, a_startTime, a_endTime, a_palette, a_target: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetBit, GetActive, GetComputeScaledTime, GetForceUpdate, g_invalidTime, g_unsetTranslate20cf250, g_identityRotation331dde8, g_unsetScale1a53380, unk12, unk14, unk34, a_bit, computed: GUESS(low)
// interpolator, object, transform: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401c0000_9_f2.cpp:33 resembles NiQuatTransform::IsTranslateValid (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401c0000_9_f2.cpp:34 resembles NiQuatTransform::IsRotateValid (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401c0000_9_f2.cpp:35 resembles NiQuatTransform::IsScaleValid (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c60000_7_f2.cpp:172 resembles NiTimeController::DontDoUpdate (not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiInterpController, NiSingleInterpController: STANDIN EXE_RTTI; partial views
// NiQuatTransform: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FlagBit: GUESS(low)
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiAVObject_675110.h"
#include "gamebryo/nimain/NiQuaternion_8ffac0.h"

class NiAVObjectPalette;
struct NiColorA;

extern const float        g_invalidTime;              // rva: 0x1a53190
extern const float        g_unsetScale1a53380;        // rva: 0x1a53380
extern const NiPoint3     g_unsetTranslate20cf250;    // rva: 0x20cf250
extern const NiQuaternion g_identityRotation331dde8;  // rva: 0x331dde8

// A translation, rotation and scale; the lowest float marks a part that is not set.
class NiQuatTransform
{
public:
    // The translation and the scale start as not set, the rotation as none.
    NiQuatTransform() : translate(g_unsetTranslate20cf250), rotate(g_identityRotation331dde8), scale(g_unsetScale1a53380) {}

    bool IsTranslateValid() const { return translate.x != -FLT_MAX; }
    bool IsRotateValid() const { return rotate.x != -FLT_MAX; }
    bool IsScaleValid() const { return scale != -FLT_MAX; }

    NiPoint3     translate;  // 00
    NiQuaternion rotate;     // 0C
    float        scale;      // 1C
};
static_assert(sizeof(NiQuatTransform) == 0x20, "NiQuatTransform size");

class NiInterpolator : public NiObject
{
public:
    virtual bool            Update1(float a_time, NiObjectNET* a_interpTarget, NiQuatTransform& a_value);  // 25
    virtual bool            Update2(float a_time, NiObjectNET* a_interpTarget, NiColorA& a_value);         // 26
    virtual bool            Update3(float a_time, NiObjectNET* a_interpTarget, NiPoint3& a_value);         // 27
    virtual bool            Update4(float a_time, NiObjectNET* a_interpTarget, NiQuaternion& a_value);     // 28
    virtual bool            Update5(float a_time, NiObjectNET* a_interpTarget, float& a_value);            // 29
    virtual bool            Update6(float a_time, NiObjectNET* a_interpTarget, bool& a_value);             // 2A
    virtual bool            IsBoolValueSupported() const;                                                  // 2B
    virtual bool            IsFloatValueSupported() const;                                                 // 2C
    virtual bool            IsQuaternionValueSupported() const;                                            // 2D
    virtual bool            IsPoint3ValueSupported() const;                                                // 2E
    virtual bool            IsColorAValueSupported() const;                                                // 2F
    virtual bool            IsTransformValueSupported() const;                                             // 30
    virtual void            Collapse();                                                                    // 31
    virtual void            GetActiveTimeRange(float& a_beginKeyTime, float& a_endKeyTime) const;          // 32
    virtual void            GuaranteeTimeRange(float a_startTime, float a_endTime);                        // 33
    virtual NiInterpolator* GetSequenceInterpolator(float a_startTime, float a_endTime);                   // 34
    virtual bool            ResolveDependencies(NiAVObjectPalette* a_palette);                             // 35
    virtual bool            SetUpDependencies();                                                           // 36
    virtual bool            AlwaysUpdate() const;                                                          // 37

    float         lastTime;  // 10
    std::uint32_t unk14;     // 14
};
static_assert(sizeof(NiInterpolator) == 0x18, "NiInterpolator size");

class NiTimeController : public NiObject
{
public:
    // Bit numbers in the flag word.
    enum FlagBit : std::uint32_t
    {
        kActiveBit = 3,
        kManagerControlledBit = 5,
        kComputeScaledTimeBit = 6,
        kForceUpdateBit = 7
    };

    virtual void  Start(float a_time);                 // 25
    virtual void  Stop();                              // 26
    virtual void  Update(NiUpdateData& a_data) = 0;    // 27
    virtual void  SetTarget(NiObjectNET* a_target);    // 28
    virtual bool  IsTransformController() const;       // 29
    virtual bool  IsVertexController() const;          // 2A
    virtual float ComputeScaledTime(float a_time);     // 2B

    // Reads one flag bit.
    bool GetBit(std::uint32_t a_bit) const { return ((flags >> a_bit) & 1) != 0; }
    bool GetActive() const { return GetBit(kActiveBit); }
    bool GetManagerControlled() const { return GetBit(kManagerControlledBit); }
    bool GetComputeScaledTime() const { return GetBit(kComputeScaledTimeBit); }
    bool GetForceUpdate() const { return GetBit(kForceUpdateBit); }

    // Says whether nothing changed since the last update; otherwise takes over the scaled time and drops the force flag.
    bool DontDoUpdate(float a_time)
    {
        if (!GetActive() || (a_time == lastTime && !GetForceUpdate())) {
            return true;
        }
        if (GetComputeScaledTime()) {
            const float computed = ComputeScaledTime(a_time);
            if (computed == scaledTime && !GetForceUpdate()) {
                return true;
            }
            scaledTime = computed;
        }
        flags &= static_cast<std::uint16_t>(~(1u << kForceUpdateBit));
        return false;
    }

    std::uint16_t     flags;             // 10
    std::uint16_t     unk12;             // 12
    float             frequency;         // 14
    float             phase;             // 18
    float             loKeyTime;         // 1C
    float             hiKeyTime;         // 20
    float             startTime;         // 24
    float             lastTime;          // 28
    float             weightedLastTime;  // 2C
    float             scaledTime;        // 30
    std::uint32_t     unk34;             // 34
    NiObjectNET*      target;            // 38
    NiTimeController* next;              // 40
};
static_assert(sizeof(NiTimeController) == 0x48, "NiTimeController size");

// Partial view: the virtual functions are not declared.
class NiInterpController : public NiTimeController
{
};

class NiSingleInterpController : public NiInterpController
{
public:
    NiInterpolator* interpolator;  // 48
};
static_assert(offsetof(NiSingleInterpController, interpolator) == 0x48, "NiSingleInterpController::interpolator offset");

class NiTransformController : public NiSingleInterpController
{
public:
    void Update(NiUpdateData& a_data) override;  // compared: 0xf69760
};
