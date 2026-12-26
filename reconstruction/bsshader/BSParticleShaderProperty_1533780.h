// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; sibling sources; the image's run-time type information; the pinned image listing).
// Code origin: original, written from the listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none; the array, bound and point helpers come from the included headers
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1427d0000_2_o2.cpp:528 resembles the compared walk: BSFadeNode::MergeWorldBounds (opened after the draft matched; a relative, not the same function; CC0-1.0)
// BSParticleShaderProperty::~BSParticleShaderProperty, particleEmitters, particleShaderGeometry: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the community members are smart pointers, plain pointers here
// GetBoundsObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// operator[]: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function1533780, bound, other, found, object, i, kExtraRadius: GUESS(low)
// BSDynamicTriShape, BSParticleShaderGeometry, NiProperty, NiShadeProperty, BSShaderProperty, BSParticleShaderProperty, BSParticleShaderEmitter: STANDIN EXE_RTTI; partial views with their full base lists
// RenderPassArray, RenderPassArray::head, RenderPassArray::unk08, alpha, lastRenderPassState, flags, renderPassList, debugRenderPassList, fadeNode, effectData, lightData, BSShaderProperty::material, BSRenderPass, BSShaderMaterial: CRASHLOGGER_PDB(59818@2026.10.24); effectData and lightData without their types
// BSFadeNode: EXE_RTTI
// BSShaderProperty::unk80: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSParticleShaderProperty::unk88: GUESS(low)
// Function1532e80: GUESS(low); neither CrashLogger nor a merged unit names its owner, which is a guess from the functions around it
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_675110.h"
#include "gamebryo/nimain/BSGeometry_1533780.h"

class BSFadeNode;
class BSShaderMaterial;
struct BSRenderPass;

class BSDynamicTriShape : public BSTriShape
{
};

// The geometry that draws the particles.
class BSParticleShaderGeometry : public BSDynamicTriShape
{
};

// Partial view: the members are not declared.
class BSParticleShaderEmitter : public NiRefObject
{
public:
    virtual NiAVObject* GetBoundsObject();  // 02
};

class NiProperty : public NiObjectNET
{
};

class NiShadeProperty : public NiProperty
{
};

class BSShaderProperty : public NiShadeProperty
{
public:
    // Two words of the list of render passes; the first is its head.
    struct RenderPassArray
    {
        BSRenderPass* head;   // 0
        std::uint64_t unk08;  // 8
    };

    float             alpha;                 // 30
    std::int32_t      lastRenderPassState;   // 34
    std::uint64_t     flags;                 // 38
    RenderPassArray   renderPassList;        // 40
    RenderPassArray   debugRenderPassList;   // 50
    BSFadeNode*       fadeNode;              // 60
    void*             effectData;            // 68
    void*             lightData;             // 70
    BSShaderMaterial* material;              // 78
    std::uint64_t     unk80;                 // 80
};
static_assert(sizeof(BSShaderProperty) == 0x88, "BSShaderProperty size");

// Partial view: the members after the geometry are not declared.
class BSParticleShaderProperty : public BSShaderProperty
{
public:
    ~BSParticleShaderProperty() override;

    // guess: the number of its particle for every vertex. The list is made on first use.
    static float* Function1532e80();
    // Makes the bound of the particle geometry from the bounds of the emitters.
    void Function1533780();

    std::uint64_t                      unk88[25];               // 088
    BSTArray<BSParticleShaderEmitter*> particleEmitters;        // 150
    BSParticleShaderGeometry*          particleShaderGeometry;  // 168
};
static_assert(offsetof(BSParticleShaderProperty, particleEmitters) == 0x150, "BSParticleShaderProperty particleEmitters offset");
static_assert(offsetof(BSParticleShaderProperty, particleShaderGeometry) == 0x168, "BSParticleShaderProperty particleShaderGeometry offset");

// Extra room around the joined bounds.
constexpr float kExtraRadius = 512.0f;
