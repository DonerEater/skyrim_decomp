// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through NiPointer.h, sibling source; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the class follows the merged BSSkyShaderProperty_1553840.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSkyShaderProperty_1553390: EXE_RTTI STANDIN; the class BSSkyShaderProperty, declared again because the merged declaration has no constructor and one word where two fields are set
// BSShaderProperty, NiSourceTexture, NiColorA, red, green, blue, alpha, BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// g_colour20ceed0, colour, textures, data, i, unk08, unkB0, unkB8, unkBC, unkBE, unkC0: GUESS(low)
// NiRefObject, NiPointer: from gamebryo/nimain/NiPointer.h, which labels them
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiPointer.h"

struct NiColorA
{
    float red;    // 00
    float green;  // 04
    float blue;   // 08
    float alpha;  // 0C
};

// The colour a sky starts out with.
extern const NiColorA g_colour20ceed0;  // external: 0x20ceed0

// Reduced to its reference counted base.
class NiSourceTexture : public NiRefObject
{
};

class BSFixedString
{
public:
    BSFixedString() :
        data(nullptr)
    {}
    ~BSFixedString();

    const char* data;  // 00
};

class BSShaderProperty
{
public:
    BSShaderProperty();  // callee at 0x14e7590, declared only
    virtual ~BSShaderProperty();

    std::uint8_t unk08[0x80];  // 08
};
static_assert(sizeof(BSShaderProperty) == 0x88, "BSShaderProperty size");

class BSSkyShaderProperty_1553390 : public BSShaderProperty
{
public:
    BSSkyShaderProperty_1553390();  // compared: 0x1553390
    ~BSSkyShaderProperty_1553390() override;

    NiColorA                   colour{ 0.0f, 0.0f, 0.0f, 0.0f };  // 88
    NiPointer<NiSourceTexture> textures[3];                       // 98
    BSFixedString              unkB0;                             // B0
    std::uint32_t              unkB8;                             // B8
    std::uint16_t              unkBC;                             // BC
    bool                       unkBE;                             // BE
    std::uint32_t              unkC0;                             // C0
};
static_assert(offsetof(BSSkyShaderProperty_1553390, colour) == 0x88, "colour offset");
static_assert(offsetof(BSSkyShaderProperty_1553390, textures) == 0x98, "textures offset");
static_assert(offsetof(BSSkyShaderProperty_1553390, unkB8) == 0xB8, "unkB8 offset");
static_assert(offsetof(BSSkyShaderProperty_1553390, unkBE) == 0xBE, "unkBE offset");
static_assert(sizeof(BSSkyShaderProperty_1553390) == 0xC8, "BSSkyShaderProperty size");
