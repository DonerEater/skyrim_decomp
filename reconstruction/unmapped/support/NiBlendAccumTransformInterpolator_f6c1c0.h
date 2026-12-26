// Source exposure: mixed (names and declarations from the sibling decompilation; declarations of the included merged header; declarations from reconstruction/gamebryo/nimain/NiQuatTransform.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation momusdigital/f4_decomp@ac7151ed; adapted bodies: NiBlendAccumTransformInterpolator_f6c1c0::Functionf6c1c0.
// child, entry, begin, end, first, last, inverse: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// invalid, singleIndex, items, accumulated, entries, interpolator, time, current, previous: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the file named in the .cpp, in a class named here
// NiBlendAccumTransformInterpolator_f6c1c0::Functionf6c1c0: GUESS(low); the name is our own
// Update: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the word of the file named in the .cpp
// NiBlendAccumTransformInterpolator_f6c1c0, NiInterpolator_f6c1c0, InterpItem_f6c1c0, AccumulationEntry_f6c1c0: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); partial views, the words of the file named in the .cpp, with an address added here
// AccumulatedTransform_f6c1c0, Functionf5fe60, Functionf5fce0, GetActiveTimeRange, unk00, unk08, unk18, unk1A, unk1C, unk28, unk44, a_other, a_result, a_begin, a_end, a_time, a_target: GUESS(low)
// Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D, Unk_0E, Unk_0F, Unk_10, Unk_11, Unk_12, Unk_13, Unk_14, Unk_15, Unk_16, Unk_17: GUESS(low)
// Unk_18, Unk_19, Unk_1A, Unk_1B, Unk_1C, Unk_1D, Unk_1E, Unk_1F, Unk_20, Unk_21, Unk_22, Unk_23, Unk_24, Unk_26, Unk_27, Unk_28, Unk_29, Unk_2A, Unk_2B, Unk_2C, Unk_2D, Unk_2E, Unk_2F, Unk_30, Unk_31: GUESS(low)
// NiQuatTransform, g_identityRotation331dde8, g_unsetScale1a53380, g_unsetTranslate20cf250, x, rotate, translate, scale: from gamebryo/nimain/NiQuatTransform.h, labelled there
#pragma once

#include <cfloat>
#include <cstdint>

#include "../../gamebryo/nimain/NiQuatTransform.h"

// The merged transform with the operations the accumulation needs.
class AccumulatedTransform_f6c1c0 : public NiQuatTransform
{
public:
    // Makes an unset transform.
    AccumulatedTransform_f6c1c0() :
        NiQuatTransform(g_unsetTranslate20cf250, g_identityRotation331dde8, g_unsetScale1a53380)
    {
    }

    // Tells whether the transform is unset, judged by the scale, the rotation's x and the translation's x.
    bool invalid() const { return scale == -FLT_MAX && rotate.x == -FLT_MAX && translate.x == -FLT_MAX; }

    // Writes the inverse of this transform.
    void Functionf5fce0(AccumulatedTransform_f6c1c0& a_result) const;  // callee at 0xf5fce0, declared only

    // Returns this transform combined with another one.
    AccumulatedTransform_f6c1c0 Functionf5fe60(const AccumulatedTransform_f6c1c0& a_other) const;  // callee at 0xf5fe60, declared only
};
static_assert(sizeof(AccumulatedTransform_f6c1c0) == 0x20, "AccumulatedTransform_f6c1c0 size");

// Partial view of an interpolator: its virtual functions up to the two used here.
class NiInterpolator_f6c1c0
{
public:
    // Holds a slot this code does not call.
    virtual void Unk_00();  // 00
    // Holds a slot this code does not call.
    virtual void Unk_01();  // 01
    // Holds a slot this code does not call.
    virtual void Unk_02();  // 02
    // Holds a slot this code does not call.
    virtual void Unk_03();  // 03
    // Holds a slot this code does not call.
    virtual void Unk_04();  // 04
    // Holds a slot this code does not call.
    virtual void Unk_05();  // 05
    // Holds a slot this code does not call.
    virtual void Unk_06();  // 06
    // Holds a slot this code does not call.
    virtual void Unk_07();  // 07
    // Holds a slot this code does not call.
    virtual void Unk_08();  // 08
    // Holds a slot this code does not call.
    virtual void Unk_09();  // 09
    // Holds a slot this code does not call.
    virtual void Unk_0A();  // 0A
    // Holds a slot this code does not call.
    virtual void Unk_0B();  // 0B
    // Holds a slot this code does not call.
    virtual void Unk_0C();  // 0C
    // Holds a slot this code does not call.
    virtual void Unk_0D();  // 0D
    // Holds a slot this code does not call.
    virtual void Unk_0E();  // 0E
    // Holds a slot this code does not call.
    virtual void Unk_0F();  // 0F
    // Holds a slot this code does not call.
    virtual void Unk_10();  // 10
    // Holds a slot this code does not call.
    virtual void Unk_11();  // 11
    // Holds a slot this code does not call.
    virtual void Unk_12();  // 12
    // Holds a slot this code does not call.
    virtual void Unk_13();  // 13
    // Holds a slot this code does not call.
    virtual void Unk_14();  // 14
    // Holds a slot this code does not call.
    virtual void Unk_15();  // 15
    // Holds a slot this code does not call.
    virtual void Unk_16();  // 16
    // Holds a slot this code does not call.
    virtual void Unk_17();  // 17
    // Holds a slot this code does not call.
    virtual void Unk_18();  // 18
    // Holds a slot this code does not call.
    virtual void Unk_19();  // 19
    // Holds a slot this code does not call.
    virtual void Unk_1A();  // 1A
    // Holds a slot this code does not call.
    virtual void Unk_1B();  // 1B
    // Holds a slot this code does not call.
    virtual void Unk_1C();  // 1C
    // Holds a slot this code does not call.
    virtual void Unk_1D();  // 1D
    // Holds a slot this code does not call.
    virtual void Unk_1E();  // 1E
    // Holds a slot this code does not call.
    virtual void Unk_1F();  // 1F
    // Holds a slot this code does not call.
    virtual void Unk_20();  // 20
    // Holds a slot this code does not call.
    virtual void Unk_21();  // 21
    // Holds a slot this code does not call.
    virtual void Unk_22();  // 22
    // Holds a slot this code does not call.
    virtual void Unk_23();  // 23
    // Holds a slot this code does not call.
    virtual void Unk_24();  // 24
    // Writes the transform for a time and tells whether there is one.
    virtual bool Update(float a_time, void* a_target, AccumulatedTransform_f6c1c0& a_result);  // 25
    // Holds a slot this code does not call.
    virtual void Unk_26();  // 26
    // Holds a slot this code does not call.
    virtual void Unk_27();  // 27
    // Holds a slot this code does not call.
    virtual void Unk_28();  // 28
    // Holds a slot this code does not call.
    virtual void Unk_29();  // 29
    // Holds a slot this code does not call.
    virtual void Unk_2A();  // 2A
    // Holds a slot this code does not call.
    virtual void Unk_2B();  // 2B
    // Holds a slot this code does not call.
    virtual void Unk_2C();  // 2C
    // Holds a slot this code does not call.
    virtual void Unk_2D();  // 2D
    // Holds a slot this code does not call.
    virtual void Unk_2E();  // 2E
    // Holds a slot this code does not call.
    virtual void Unk_2F();  // 2F
    // Holds a slot this code does not call.
    virtual void Unk_30();  // 30
    // Holds a slot this code does not call.
    virtual void Unk_31();  // 31
    // Writes the first and last time the interpolator covers.
    virtual void GetActiveTimeRange(float& a_begin, float& a_end);  // 32
};

// What the code uses of an item: the interpolator.
struct InterpItem_f6c1c0
{
    NiInterpolator_f6c1c0* interpolator;  // 00
    std::uint64_t          unk08[2];      // 08
    std::uint32_t          unk18;         // 18
};
static_assert(sizeof(InterpItem_f6c1c0) == 0x20, "InterpItem_f6c1c0 size");

// What the code uses of an accumulation entry: the time and two transforms.
struct AccumulationEntry_f6c1c0
{
    float                       time;      // 00
    AccumulatedTransform_f6c1c0 current;   // 04
    AccumulatedTransform_f6c1c0 previous;  // 24
    std::uint32_t               unk44[9];  // 44
};
static_assert(sizeof(AccumulationEntry_f6c1c0) == 0x68, "AccumulationEntry_f6c1c0 size");

// Partial view of the accumulating blend interpolator.
struct NiBlendAccumTransformInterpolator_f6c1c0
{
    // Accumulates the single interpolator's motion up to a time; going back in time adds one whole cycle first.
    void Functionf6c1c0(float a_time, void* a_target);

    std::uint64_t               unk00[3];     // 00
    std::uint16_t               unk18;        // 18
    std::uint8_t                unk1A;        // 1A
    std::uint8_t                singleIndex;  // 1B
    std::uint32_t               unk1C;        // 1C
    InterpItem_f6c1c0*          items;        // 20
    std::uint64_t               unk28[4];     // 28
    AccumulatedTransform_f6c1c0 accumulated;  // 48
    AccumulationEntry_f6c1c0*   entries;      // 68
};
