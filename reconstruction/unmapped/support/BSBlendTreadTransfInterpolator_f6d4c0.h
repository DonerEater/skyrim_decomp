// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; community declarations through NiQuatTransform.h; unmapped/support/NiBlendAccumTransformInterpolator_f6b080.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// BSBlendTreadTransfInterpolator_f6d4c0, NiBlendInterpolator_f6d4c0, NiInterpolator_f6d4c0, NiObjectNET_f6d4c0, BSTreadTransfInterpolator_f6d4c0: STANDIN GUESS(low); partial views: only what the code uses is declared
// m_spInterpolator, m_fNormalizedWeight, m_fUpdateTime, fLerp, uc, kItem, fUpdateTime, kTransform: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BlendValues, InterpArrayItem, GetManagerControlled, fCurrLerp, m_uFlags, m_ucArraySize, m_pkInterpArray, fTime, pkInterpTarget, kValue: GUESS(low)
// NiQuatTransform, Invalidate, g_unsetTranslate20cf250, g_identityRotation331dde8, g_unsetScale1a53380: from gamebryo/nimain/NiQuatTransform.h, labelled there
// g_blendInvalidTime: from unmapped/support/NiBlendAccumTransformInterpolator_f6b080.h, labelled there
// NiInterpolator_f6d4c0::Update: OBSERVED; its slot is read from the pinned image
// unk08, unk18, unk10, unk1A, unk1C, unk28, Unk_00 to Unk_24: GUESS(low)
#pragma once

#include "../../gamebryo/nimain/NiQuatTransform.h"

#include "NiBlendAccumTransformInterpolator_f6b080.h"

#include <cstdint>

struct NiObjectNET_f6d4c0;

// What the code uses of an interpolator: its update slot.
class NiInterpolator_f6d4c0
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
    virtual void Unk_0D();  // 0D
    virtual void Unk_0E();  // 0E
    virtual void Unk_0F();  // 0F
    virtual void Unk_10();  // 10
    virtual void Unk_11();  // 11
    virtual void Unk_12();  // 12
    virtual void Unk_13();  // 13
    virtual void Unk_14();  // 14
    virtual void Unk_15();  // 15
    virtual void Unk_16();  // 16
    virtual void Unk_17();  // 17
    virtual void Unk_18();  // 18
    virtual void Unk_19();  // 19
    virtual void Unk_1A();  // 1A
    virtual void Unk_1B();  // 1B
    virtual void Unk_1C();  // 1C
    virtual void Unk_1D();  // 1D
    virtual void Unk_1E();  // 1E
    virtual void Unk_1F();  // 1F
    virtual void Unk_20();  // 20
    virtual void Unk_21();  // 21
    virtual void Unk_22();  // 22
    virtual void Unk_23();  // 23
    virtual void Unk_24();  // 24
    virtual bool Update(float fTime, NiObjectNET_f6d4c0 *pkInterpTarget, NiQuatTransform &kValue);  // 25

    std::uint64_t unk08[2];  // 08
};
static_assert(sizeof(NiInterpolator_f6d4c0) == 0x18, "NiInterpolator_f6d4c0 size");

// A tread interpolator: the value it reached; the unknown members only keep the places.
class BSTreadTransfInterpolator_f6d4c0 : public NiInterpolator_f6d4c0
{
public:
    std::uint64_t unk18[2];   // 18
    float         fCurrLerp;  // 28
};

// What the code uses of a blend interpolator: its entries and flags; the unknown members only keep the places.
class NiBlendInterpolator_f6d4c0 : public NiInterpolator_f6d4c0
{
public:
    struct InterpArrayItem
    {
        NiInterpolator_f6d4c0* m_spInterpolator;     // 00
        std::uint32_t          unk08;                // 08
        float                  m_fNormalizedWeight;  // 0C
        std::uint64_t          unk10;                // 10
        float                  m_fUpdateTime;        // 18
    };

    // Says whether a controller manager supplies the update times.
    bool GetManagerControlled() const
    {
        return (m_uFlags & 1) != 0;
    }

    std::uint8_t     m_uFlags;         // 18
    std::uint8_t     m_ucArraySize;    // 19
    std::uint16_t    unk1A;            // 1A
    std::uint32_t    unk1C;            // 1C
    InterpArrayItem* m_pkInterpArray;  // 20
    std::uint64_t    unk28[4];         // 28
};
static_assert(sizeof(NiBlendInterpolator_f6d4c0) == 0x48, "NiBlendInterpolator_f6d4c0 size");

// The blend of tread interpolators: keeps the accumulated value.
struct BSBlendTreadTransfInterpolator_f6d4c0 : public NiBlendInterpolator_f6d4c0
{
    bool BlendValues(float fTime, NiObjectNET_f6d4c0 *pkInterpTarget, NiQuatTransform &kValue);

    float fCurrLerp;  // 48
};
