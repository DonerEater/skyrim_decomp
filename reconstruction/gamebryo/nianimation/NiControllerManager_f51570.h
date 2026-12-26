// Source exposure: mixed (run-time type information; community headers; sibling decompilation code; a sibling body named below, found by the origin check after drafting; the pinned image listing).
// Code origin: adapted in part from the sibling body cited below, the rest from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c00000_e_o2.cpp:607 NiControllerManager::ClearCumulativeAnimations (CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00440000_o2.cpp:3285 (similar body: NiObject::IsKindOf, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// Adapted bodies: NiBlendAccumTransformInterpolator::ClearAccumulatedTransform
// NiBlendAccumTransformInterpolator: EXE_RTTI
// NiRTTI, baseRTTI, NiObject, GetRTTI, IsKindOf, NiInterpolator, lastTime, NiBlendInterpolator, NiTimeController, NiAVObject, NiControllerSequence, accumRoot, NiControllerManager, sequenceArray, cumulative, name: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DeleteThis, GetInterpolator, GetAt, ClearCumulativeAnimations, ClearAccumulatedTransform, GetController, GetSize: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_type, g_defaultVec_20cf010, NiRTTI_NiTransformController, NiRTTI_NiBlendAccumTransformInterpolator, type, refCount, unk0C, unk18, interpCount, unk1B, SetPose, a_transform, a_translate, a_rotate, accumulated, reset, unk68, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, Slot1A, Slot1B, Slot1C, Slot1D, Slot1E, Slot1F, Slot20, Slot21, Slot22, Slot23, Slot24, Slot25, Slot26, Slot27, Slot28, Slot29, Slot2A, Slot2B, Slot2C, Slot2D, Slot2E, Slot2F, Slot30, Slot31, Slot32, a_index, unk00, NiControllerSequenceArray, unk60, data, reserved, used: GUESS(low)
#pragma once

#include "../nimain/NiQuatTransform.h"

#include <cstddef>
#include <cstdint>

struct NiRTTI
{
    const char*   name;      // 00
    const NiRTTI* baseRTTI;  // 08
};

extern const NiQuaternion g_defaultVec_20cf010;                 // 1, 0, 0, 0
extern const NiRTTI NiRTTI_NiTransformController;              // data at 0x331ec58
extern const NiRTTI NiRTTI_NiBlendAccumTransformInterpolator;  // data at 0x331ec68

class NiObject
{
public:
    virtual ~NiObject();                    // 00
    virtual void          DeleteThis();     // 01
    virtual const NiRTTI* GetRTTI() const;  // 02

    // Tells whether the object is of a class or of one derived from it.
    bool IsKindOf(const NiRTTI& a_type) const
    {
        for (const NiRTTI* type = GetRTTI(); type; type = type->baseRTTI) {
            if (type == &a_type) {
                return true;
            }
        }
        return false;
    }

    std::uint32_t refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

class NiInterpolator : public NiObject
{
public:
    float lastTime;  // 10
};

class NiBlendInterpolator : public NiInterpolator
{
public:
    std::uint8_t unk18[0x2];   // 18
    std::uint8_t interpCount;  // 1A
    std::uint8_t unk1B[0x2D];  // 1B
};
static_assert(offsetof(NiBlendInterpolator, interpCount) == 0x1A, "NiBlendInterpolator::interpCount offset");

// Places a transform and turns it; its scale stays.
inline void SetPose(NiQuatTransform& a_transform, const NiPoint3& a_translate, const NiQuaternion& a_rotate)
{
    a_transform.translate = a_translate;
    a_transform.rotate = a_rotate;
}

// Mixes transforms and adds up how far the result moves.
class NiBlendAccumTransformInterpolator : public NiBlendInterpolator
{
public:
    // Forgets the movement that was added up.
    void ClearAccumulatedTransform()
    {
        if (interpCount == 1) {
            accumulated = NiQuatTransform(g_unsetTranslate20cf250, g_identityRotation331dde8, g_unsetScale1a53380);
        } else {
            SetPose(accumulated, g_zeroPoint331c458, g_defaultVec_20cf010);
            accumulated.scale = 1.0f;
        }
        reset = true;
    }

    NiQuatTransform accumulated;  // 48
    std::uint8_t    unk68[0x8];   // 68
    bool            reset;        // 70
};
static_assert(offsetof(NiBlendAccumTransformInterpolator, accumulated) == 0x48, "NiBlendAccumTransformInterpolator::accumulated offset");
static_assert(offsetof(NiBlendAccumTransformInterpolator, reset) == 0x70, "NiBlendAccumTransformInterpolator::reset offset");

class NiTimeController : public NiObject
{
public:
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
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
    virtual NiInterpolator* GetInterpolator(std::uint16_t a_index) const;  // 33
};

class NiAVObject : public NiObject
{
public:
    NiTimeController* GetController(const NiRTTI* a_type) const;  // compared callee: 0xeeb7a0
};

class NiControllerSequence
{
public:
    std::uint8_t unk00[0x90];  // 00
    NiAVObject*  accumRoot;    // 90
};

// An engine pointer array with 16-bit counts.
class NiControllerSequenceArray
{
public:
    virtual ~NiControllerSequenceArray();  // 00

    std::uint32_t         GetSize() const { return used; }
    NiControllerSequence* GetAt(std::uint32_t a_index) const { return data[a_index]; }

    NiControllerSequence** data;      // 08
    std::uint16_t          reserved;  // 10
    std::uint16_t          used;      // 12
};

class NiControllerManager
{
public:
    void ClearCumulativeAnimations();  // compared: 0xf51570

    std::uint8_t              unk00[0x48];    // 00
    NiControllerSequenceArray sequenceArray;  // 48
    std::uint8_t              unk60[0x48];    // 60
    bool                      cumulative;     // A8
};
static_assert(offsetof(NiControllerManager, sequenceArray) == 0x48, "NiControllerManager::sequenceArray offset");
static_assert(offsetof(NiControllerManager, cumulative) == 0xA8, "NiControllerManager::cumulative offset");
