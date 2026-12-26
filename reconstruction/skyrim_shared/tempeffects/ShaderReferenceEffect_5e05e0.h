// Source exposure: mixed (community headers; sibling sources; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: adapted from the cited sibling bodies to the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c80000_1_o2.cpp:596
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c80000_1_o2.cpp:945
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c80000_0_f2.cpp:177
// ShaderReferenceEffect: EXE_RTTI; 63 slots in the image's table of the class
// CheckTextures, StartParticleShaders, ClearTextureRequests, Flag, IsLoaded, GetTextureFromHandle: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TextureRequest, ParticleShader, particleShaderProp, particleEmitter, textureRequests, particleShaders, unk0A8, soundHandle, particleShaderTexture, particlePaletteTexture, fillTexture, holesTexture, paletteTexture, lastRootNode, wornObject, effectData, effectShaderData, targetRoot, alphaTimer, addonAlpha, addonScale, effectShaderAge, flags, pushCount, BSEffectShaderData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// addonObjects, modelHandles: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSoundHandle, soundID, assumeSuccess, state, BSParticleShaderProperty, BSParticleShaderObjectEmitter, NiSourceTexture: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TextureHandle, entry: GUESS(low); as the merged unit bssystem/EntryDBBase_20bd20.h has them
// SetFlag, a_on, TextureRequest::handle, TextureRequest::texture, Function26c030, Function5e1440, ModelHandle, kTexturesLoaded, kStarted, kReplaceEmitters, unk05, a_bit, a_texture, a_handle, a_emitter, a_property: GUESS(low)
// TESEffectShader, NiTexture, NiProperty, NiShadeProperty, BSShaderProperty, BSParticleShaderEmitter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_3def40.h"
#include "../../bssystem/EntryBase_721a90.h"
#include "../forms/TESForm_6b3a20.h"
#include "ReferenceEffect_36d190.h"

class BSEffectShaderData;

// Partial views: the functions and members of the textures, the properties and the emitters are left out.
class NiTexture : public NiObject
{
};

class NiSourceTexture : public NiTexture
{
};

class NiProperty : public NiObjectNET
{
};

class NiShadeProperty : public NiProperty
{
};

class BSShaderProperty : public NiShadeProperty
{
};

class BSParticleShaderProperty : public BSShaderProperty
{
};

class BSParticleShaderEmitter : public NiRefObject
{
};

class BSParticleShaderObjectEmitter : public BSParticleShaderEmitter
{
};

// Partial view: the members are left out.
class TESEffectShader : public TESForm
{
public:
    void Function26c030(BSParticleShaderObjectEmitter* a_emitter);  // 0x26c030; guess: ends the work of an emitter
};

// Holds a use of a texture's resource entry.
struct TextureHandle
{
    // Whether the loading has ended, with a texture or without one.
    bool IsLoaded() const
    {
        if (!entry) {
            return false;
        }
        const std::uint32_t state = entry->Ctrl & BSResource::EntryBase::kStateMask;
        return state == BSResource::EntryBase::kStateLoaded || state == BSResource::EntryBase::kStateFailed;
    }

    BSResource::EntryBase* entry;  // 0
};

void GetTextureFromHandle(NiPointer<NiSourceTexture>& a_texture, TextureHandle& a_handle);  // 0xfd66f0

struct BSSoundHandle
{
    std::uint32_t soundID;        // 0
    bool          assumeSuccess;  // 4
    std::uint8_t  unk05[3];       // 5
    std::uint32_t state;          // 8
};
static_assert(sizeof(BSSoundHandle) == 0xC, "BSSoundHandle size");
struct ModelHandle;

class ShaderReferenceEffect : public ReferenceEffect
{
public:
    // A texture that is being loaded and the pointer that waits for it.
    struct TextureRequest
    {
        TextureHandle               handle;   // 00
        NiPointer<NiSourceTexture>* texture;  // 08
    };

    // A particle shader and the emitter that works for it.
    struct ParticleShader
    {
        NiPointer<BSParticleShaderProperty>      particleShaderProp;  // 00
        NiPointer<BSParticleShaderObjectEmitter> particleEmitter;     // 08
    };

    // The bits of flags this unit uses, by position.
    enum : std::uint32_t
    {
        kTexturesLoaded = 3,
        kStarted = 4,
        kReplaceEmitters = 5
    };

    bool CheckTextures();  // compared: 0x5e05e0

    // Whether a bit of the flag word is set.
    bool Flag(std::uint32_t a_bit) const { return ((flags >> a_bit) & 1) != 0; }

    // Sets or clears a bit of the flag word.
    void SetFlag(std::uint32_t a_bit, bool a_on)
    {
        if (a_on) {
            flags |= 1u << a_bit;
        } else {
            flags &= ~(1u << a_bit);
        }
    }

    BSTArray<TextureRequest>        textureRequests;         // 048
    BSTArray<NiPointer<NiAVObject>> addonObjects;            // 060
    BSTArray<ModelHandle*>          modelHandles;            // 078
    BSTArray<ParticleShader>        particleShaders;         // 090
    BSTArray<void*>                 unk0A8;                  // 0A8
    BSSoundHandle                   soundHandle;             // 0C0
    NiPointer<NiSourceTexture>      particleShaderTexture;   // 0D0
    NiPointer<NiSourceTexture>      particlePaletteTexture;  // 0D8
    NiPointer<NiSourceTexture>      fillTexture;             // 0E0
    NiPointer<NiSourceTexture>      holesTexture;            // 0E8
    NiPointer<NiSourceTexture>      paletteTexture;          // 0F0
    NiPointer<NiAVObject>           lastRootNode;            // 0F8
    TESBoundObject*                 wornObject;              // 100
    TESEffectShader*                effectData;              // 108
    BSEffectShaderData*             effectShaderData;        // 110
    NiPointer<NiAVObject>           targetRoot;              // 118
    float                           alphaTimer;              // 120
    float                           addonAlpha;              // 124
    float                           addonScale;              // 128
    float                           effectShaderAge;         // 12C
    std::uint32_t                   flags;                   // 130
    std::uint32_t                   pushCount;               // 134

private:
    void StartParticleShaders();  // 0x5e07b0
    void ClearTextureRequests();  // 0x5e0350

    // guess: makes the emitter for a particle shader
    BSParticleShaderObjectEmitter* Function5e1440(BSParticleShaderProperty* a_property);  // 0x5e1440
};
static_assert(offsetof(ShaderReferenceEffect, particleShaders) == 0x90, "ShaderReferenceEffect::particleShaders offset");
static_assert(offsetof(ShaderReferenceEffect, effectData) == 0x108, "ShaderReferenceEffect::effectData offset");
static_assert(sizeof(ShaderReferenceEffect) == 0x138, "ShaderReferenceEffect size");
