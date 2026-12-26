// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; the executable's RTTI; the pinned image listing).
// Code origin: ShaderReferenceEffect::Init is adapted from the Fallout 4 decompilation; offsets, slots, sizes and constants are read from the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c80000_0_o2.cpp:306
// Adapted bodies: ShaderReferenceEffect::Init from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c80000_0_o2.cpp (CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ShaderReferenceEffect, ReferenceEffect, BSTempEffect, ReferenceEffectController, BGSSoundDescriptorForm, BSISoundDescriptor: EXE_RTTI
// ShaderReferenceEffect::Init, ReferenceEffect::Init, ReferenceEffect::controller, ReferenceEffect::target, ReferenceEffect::aimAtTarget, ReferenceEffect::finished, ReferenceEffect::ownController, BSTempEffect::age, ReferenceEffectController::HandleEvent, GetElapsedTime, GetNoInitialFlare, GetEffectPersists, GetDoParticles, ShaderReferenceEffect::soundHandle, ShaderReferenceEffect::particleShaderTexture, ShaderReferenceEffect::particlePaletteTexture, ShaderReferenceEffect::fillTexture, ShaderReferenceEffect::holesTexture, ShaderReferenceEffect::paletteTexture, ShaderReferenceEffect::lastRootNode, ShaderReferenceEffect::wornObject, ShaderReferenceEffect::effectData, ShaderReferenceEffect::effectShaderData, ShaderReferenceEffect::targetRoot, ShaderReferenceEffect::alphaTimer, TESEffectShader::fillTexture, TESEffectShader::particleShaderTexture, TESEffectShader::holesTexture, TESEffectShader::membranePaletteTexture, TESEffectShader::particlePaletteTexture, TESObjectREFR::Get3D2, BSSoundHandle, BSSoundHandle::Play, BSSoundHandle::SetObjectToFollow, BSAudioManager, BSAudioManager::GetSingleton, BSAudioManager::BuildSoundDataFromDescriptor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ShaderReferenceEffect::RequestTextures: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESForm, TESForm::formFlags, TESObjectREFR, ObjectRefHandle, TESTexture, TESEffectShader, NiAVObject, NiSourceTexture, BSFixedString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the parts used here are declared
// TESEffectShader::ambientSound: GUESS(low); the counterpart in CommonLibSSE-NG is ambientSound of EffectShaderData, the type of the member data
// TESForm::kTemporaryBit, TESEffectShader::flags: GUESS(low); the bit number of the form flag kTemporary of CommonLibSSE-NG, and its shader flags
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// ShaderReferenceEffect::RequestTexture_5e03e0, TESEffectShader::kDisableTextureShaderBit, TESEffectShader::kDisableParticleShaderBit, TestBit, RefPtr17ebe0, Slot01 to Slot6F, unk00 to unk1B4: GUESS(low); placeholders for the parts not used here and local names
// BSPointerHandle, BSPointerHandleSmartPointer, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 resembles TestBit (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../refs/BSPointerHandleLookup.h"

class BSFixedString;
class NiAVObject;
class NiSourceTexture;

// Whether the numbered bit is set.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1U) != 0;
}

class TESForm
{
public:
    static constexpr std::uint32_t kTemporaryBit = 14;

    virtual ~TESForm();  // 00

    std::uint8_t  unk08[0x8];  // 08
    std::uint32_t formFlags;   // 10
    std::uint8_t  unk14[0xC];  // 14
};
static_assert(offsetof(TESForm, formFlags) == 0x10, "TESForm::formFlags offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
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
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34
    virtual void Slot35();  // 35
    virtual void Slot36();  // 36
    virtual void Slot37();  // 37
    virtual void Slot38();  // 38
    virtual void Slot39();  // 39
    virtual void Slot3A();  // 3A
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual void Slot4A();  // 4A
    virtual void Slot4B();  // 4B
    virtual void Slot4C();  // 4C
    virtual void Slot4D();  // 4D
    virtual void Slot4E();  // 4E
    virtual void Slot4F();  // 4F
    virtual void Slot50();  // 50
    virtual void Slot51();  // 51
    virtual void Slot52();  // 52
    virtual void Slot53();  // 53
    virtual void Slot54();  // 54
    virtual void Slot55();  // 55
    virtual void Slot56();  // 56
    virtual void Slot57();  // 57
    virtual void Slot58();  // 58
    virtual void Slot59();  // 59
    virtual void Slot5A();  // 5A
    virtual void Slot5B();  // 5B
    virtual void Slot5C();  // 5C
    virtual void Slot5D();  // 5D
    virtual void Slot5E();  // 5E
    virtual void Slot5F();  // 5F
    virtual void Slot60();  // 60
    virtual void Slot61();  // 61
    virtual void Slot62();  // 62
    virtual void Slot63();  // 63
    virtual void Slot64();  // 64
    virtual void Slot65();  // 65
    virtual void Slot66();  // 66
    virtual void Slot67();  // 67
    virtual void Slot68();  // 68
    virtual void Slot69();  // 69
    virtual void Slot6A();  // 6A
    virtual void Slot6B();  // 6B
    virtual void Slot6C();  // 6C
    virtual void Slot6D();  // 6D
    virtual void Slot6E();  // 6E
    virtual void Slot6F();  // 6F
    virtual NiAVObject* Get3D2() const;  // 70
};

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using RefPtr17ebe0 = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

class BSISoundDescriptor
{
public:
    virtual ~BSISoundDescriptor();  // 00
};

class BGSSoundDescriptorForm : public TESForm, public BSISoundDescriptor
{
};

class BSSoundHandle
{
public:
    bool Play();                                      // callee at 0xcc95d0, declared only
    void SetObjectToFollow(NiAVObject* a_object);  // callee at 0xcc9bb0, declared only

    std::uint32_t soundID;        // 00
    bool          assumedSource;  // 04
    std::uint32_t state;          // 08
};
static_assert(sizeof(BSSoundHandle) == 0xC, "BSSoundHandle size");

class BSAudioManager
{
public:
    static BSAudioManager* GetSingleton();  // callee at 0xcca610, declared only

    bool BuildSoundDataFromDescriptor(BSSoundHandle& a_handle, BSISoundDescriptor& a_descriptor, std::uint32_t a_flags);  // callee at 0xccb320, declared only
};

class TESTexture
{
public:
    std::uint8_t unk00[0x10];  // 00
};
static_assert(sizeof(TESTexture) == 0x10, "TESTexture size");

class TESEffectShader
{
public:
    static constexpr std::uint32_t kDisableTextureShaderBit = 0;
    static constexpr std::uint32_t kDisableParticleShaderBit = 3;

    std::uint8_t            unk00[0x160];            // 00
    BGSSoundDescriptorForm* ambientSound;            // 160
    std::uint8_t            unk168[0x48];            // 168
    std::uint32_t           flags;                   // 1B0
    std::uint8_t            unk1B4[0xC];             // 1B4
    TESTexture              fillTexture;             // 1C0
    TESTexture              particleShaderTexture;   // 1D0
    TESTexture              holesTexture;            // 1E0
    TESTexture              membranePaletteTexture;  // 1F0
    TESTexture              particlePaletteTexture;  // 200
};
static_assert(offsetof(TESEffectShader, ambientSound) == 0x160, "TESEffectShader::ambientSound offset");
static_assert(offsetof(TESEffectShader, flags) == 0x1B0, "TESEffectShader::flags offset");
static_assert(offsetof(TESEffectShader, particlePaletteTexture) == 0x200, "TESEffectShader::particlePaletteTexture offset");

class ReferenceEffectController
{
public:
    virtual ~ReferenceEffectController();                       // 00
    virtual void HandleEvent(const BSFixedString& a_event);  // 01
    virtual float GetElapsedTime();                          // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual bool GetNoInitialFlare();                        // 07
    virtual bool GetEffectPersists();                        // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual bool GetDoParticles();                           // 12
};

class BSTempEffect
{
public:
    virtual ~BSTempEffect();  // 00

    std::uint8_t unk08[0x18];  // 08
    float        age;          // 20
    std::uint8_t unk24[0xC];   // 24
};
static_assert(sizeof(BSTempEffect) == 0x30, "BSTempEffect size");

class ReferenceEffect : public BSTempEffect
{
public:
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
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
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34
    virtual void Slot35();  // 35
    virtual bool Init();  // 36

    ReferenceEffectController* controller;     // 30
    ObjectRefHandle            target;         // 38
    ObjectRefHandle            aimAtTarget;    // 3C
    bool                       finished;       // 40
    bool                       ownController;  // 41
};
static_assert(sizeof(ReferenceEffect) == 0x48, "ReferenceEffect size");

class ShaderReferenceEffect : public ReferenceEffect
{
public:
    bool Init() override;  // 36; compared: 0x5de6b0

    void RequestTexture_5e03e0(TESTexture& a_source, NiSourceTexture*& a_texture);  // callee at 0x5e03e0, declared only
    void RequestTextures();

    std::uint8_t     unk48[0x78];             // 48
    BSSoundHandle    soundHandle;             // C0
    NiSourceTexture* particleShaderTexture;   // D0
    NiSourceTexture* particlePaletteTexture;  // D8
    NiSourceTexture* fillTexture;             // E0
    NiSourceTexture* holesTexture;            // E8
    NiSourceTexture* paletteTexture;          // F0
    NiAVObject*      lastRootNode;            // F8
    void*            wornObject;              // 100
    TESEffectShader* effectData;              // 108
    void*            effectShaderData;        // 110
    NiAVObject*      targetRoot;              // 118
    float            alphaTimer;              // 120
};
static_assert(offsetof(ShaderReferenceEffect, soundHandle) == 0xC0, "soundHandle offset");
static_assert(offsetof(ShaderReferenceEffect, effectData) == 0x108, "effectData offset");
static_assert(offsetof(ShaderReferenceEffect, alphaTimer) == 0x120, "alphaTimer offset");
