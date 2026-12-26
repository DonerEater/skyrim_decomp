// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; community declarations through NiQuatTransform.h; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// NiPoint3, g_zeroPoint331c458, g_unsetPoint20cf2c0: from gamebryo/nimain/NiQuatTransform.h, labelled there
// BlendValues, interpolator, normalizedWeight, updateTime, flags, arraySize, items, value, valid, child, entry, totalWeight, sample, sampleTime, x, y, z: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// NiBlendInterpolator_f741c0, NiBlendPoint3Interpolator_f741c0, NiPoint3_f741c0, NiInterpolator_f741c0, InterpArrayItem_f741c0, NiObjectNET_f741c0: GUESS(low) STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); partial views of the types the sibling file calls by these names without the address
// g_blendInvalidTime: GUESS(low); as unmapped/support/NiBlendAccumTransformInterpolator_f6b080.h names it
// GetUpdateTime, Update, IsValidTime_f741c0, a_index, a_time, a_target, a_value, a_result: GUESS(low)
// Unk_00 to Unk_26, unk00, unk08, unk10, unk1A, unk1C, unk28, a, b, c, i, p, scale, t: GUESS(low) STANDIN; placeholder names
#pragma once

#include "../../gamebryo/nimain/NiQuatTransform.h"

#include <cstdint>

extern const float g_blendInvalidTime;  // address 0x1a52964

struct NiInterpolator_f741c0;
struct NiObjectNET_f741c0;

// Tells whether the time is a real one.
inline bool IsValidTime_f741c0(float t)
{
    return t != g_blendInvalidTime;
}

// The engine point with the arithmetic the blend uses.
struct NiPoint3_f741c0 : public NiPoint3
{
    // Starts as the engine point does.
    NiPoint3_f741c0()
    {}
    // Sets the three components.
    NiPoint3_f741c0(float a, float b, float c)
    {
        x = a;
        y = b;
        z = c;
    }
    // Copies the three components.
    NiPoint3_f741c0& operator=(const NiPoint3& p)
    {
        x = p.x;
        y = p.y;
        z = p.z;
        return *this;
    }
    // Scales the point in place.
    NiPoint3_f741c0& operator*=(float scale)
    {
        x *= scale;
        y *= scale;
        z *= scale;
        return *this;
    }
    // Returns the point scaled.
    NiPoint3_f741c0 operator*(float scale) const
    {
        NiPoint3_f741c0 p;
        p.x = x * scale;
        p.y = y * scale;
        p.z = z * scale;
        return p;
    }
    // Adds another point in place.
    NiPoint3_f741c0& operator+=(const NiPoint3_f741c0& p)
    {
        x += p.x;
        y += p.y;
        z += p.z;
        return *this;
    }
};
static_assert(sizeof(NiPoint3_f741c0) == 0xC, "NiPoint3_f741c0 size");

// Partial view of NiInterpolator: its virtual table up to the update entry.
struct NiInterpolator_f741c0
{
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
    virtual void Unk_25();  // 25
    virtual void Unk_26();  // 26
    virtual bool Update(float a_time, NiObjectNET_f741c0* a_target, NiPoint3_f741c0& a_value);  // 27
};

// One entry of a blend: its interpolator, weight and update time; the unknown members only keep the places.
struct InterpArrayItem_f741c0
{
    NiInterpolator_f741c0* interpolator;      // 00
    std::uint32_t          unk08;             // 08
    float                  normalizedWeight;  // 0C
    std::uint64_t          unk10;             // 10
    float                  updateTime;        // 18
};
static_assert(sizeof(InterpArrayItem_f741c0) == 0x20, "InterpArrayItem_f741c0 size");

// Partial view of NiBlendInterpolator, the part that every blend shares: flags, arraySize and items; the unknown members only keep the places.
struct NiBlendInterpolator_f741c0
{
    // Picks the time for one entry and says whether the entry can be updated: it needs an interpolator and a real time.
    // NOTE: original tests the interpolator here even where the blend has tested it before; the bool, float, colour and
    // rotation blends repeat the test at the same place, so it belongs to this shared step.
    bool GetUpdateTime(std::uint8_t a_index, float& a_time) const
    {
        const InterpArrayItem_f741c0& entry = items[a_index];
        if (!entry.interpolator) {
            return false;
        }
        if (flags & 1) {
            a_time = entry.updateTime;
        }
        return IsValidTime_f741c0(a_time);
    }

    std::uint64_t           unk00[3];   // 00
    std::uint8_t            flags;      // 18
    std::uint8_t            arraySize;  // 19
    std::uint16_t           unk1A;      // 1A
    std::uint32_t           unk1C;      // 1C
    InterpArrayItem_f741c0* items;      // 20
    std::uint64_t           unk28[4];   // 28
};
static_assert(sizeof(NiBlendInterpolator_f741c0) == 0x48, "NiBlendInterpolator_f741c0 size");

// Partial view of NiBlendPoint3Interpolator: the blended point and whether it is valid.
struct NiBlendPoint3Interpolator_f741c0 : public NiBlendInterpolator_f741c0
{
    // Blends the weighted points of the active children into the value and writes it to the result; returns false and the
    // unset point when no child gave one.
    bool BlendValues(float a_time, NiObjectNET_f741c0* a_target, NiPoint3_f741c0& a_result);  // compared: 0xf741c0

    NiPoint3_f741c0 value;  // 48
    bool            valid;  // 54
};
static_assert(sizeof(NiBlendPoint3Interpolator_f741c0) == 0x58, "NiBlendPoint3Interpolator_f741c0 size");
