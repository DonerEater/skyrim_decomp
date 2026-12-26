// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger names; community declarations and public Fallout: New Vegas and Fallout 3 sibling decompilations through the included headers).
// Code origin: original reconstruction from the pinned image listing; the shape of IsKindOf40e770 follows the cited sibling body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140650000_b_o2.cpp:6
// Adapted bodies: AsSkyProperty40e770, IsKindOf40e770 (the sibling source above)
// NiRefObject, NiPointer, BSFixedString: declared in gamebryo/nimain/NiPointer.h and bscore/BSFixedString.h
// RuntimeType40e770, RuntimeType40e770::name, RuntimeType40e770::baseType: GUESS(low) STANDIN; NiRTTI
// ShaderProperty40e770, GetRTTI, SkyShaderProperty40e770, baseTexture, textureName: GUESS(low) STANDIN; partial views of BSShaderProperty and BSSkyShaderProperty
// SkyMesh40e770, shaderProperty: GUESS(low) STANDIN; partial view of BSTriShape
// IsKindOf40e770, AsSkyProperty40e770, g_skyShaderPropertyType, g_fixedString331d820, a_property, a_type, unk00, unk10, unkA0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "../../gamebryo/nimain/NiPointer.h"

// Names a class and points at the entry of its base.
struct RuntimeType40e770
{
    const char*              name;      // 00
    const RuntimeType40e770* baseType;  // 08
};

extern const RuntimeType40e770 g_skyShaderPropertyType;  // data at 0x3436648
extern BSFixedString           g_fixedString331d820;     // data at 0x331d820

class ShaderProperty40e770 : public NiRefObject
{
public:
    virtual const RuntimeType40e770* GetRTTI() const;  // 02
};

class SkyShaderProperty40e770 : public ShaderProperty40e770
{
public:
    std::uint8_t           unk10[0x88];  // 10
    NiPointer<NiRefObject> baseTexture;  // 98
    std::uint8_t           unkA0[0x10];  // A0
    BSFixedString          textureName;  // B0
};
static_assert(offsetof(SkyShaderProperty40e770, baseTexture) == 0x98, "baseTexture offset");
static_assert(offsetof(SkyShaderProperty40e770, textureName) == 0xB0, "textureName offset");

// Tells whether the property is of the class or of one derived from it.
inline bool IsKindOf40e770(const ShaderProperty40e770* a_property, const RuntimeType40e770* a_type)
{
    const RuntimeType40e770* type = a_property->GetRTTI();
    while (type)
    {
        if (type == a_type)
        {
            return true;
        }
        type = type->baseType;
    }
    return false;
}

// Gives the property as a sky property, or nothing when it is of another class.
inline SkyShaderProperty40e770* AsSkyProperty40e770(ShaderProperty40e770* a_property)
{
    return IsKindOf40e770(a_property, &g_skyShaderPropertyType) ? static_cast<SkyShaderProperty40e770*>(a_property) : nullptr;
}

// A mesh in the sky, such as a moon.
class SkyMesh40e770
{
public:
    std::uint8_t          unk00[0x128];    // 000
    ShaderProperty40e770* shaderProperty;  // 128
};
static_assert(offsetof(SkyMesh40e770, shaderProperty) == 0x128, "shaderProperty offset");
