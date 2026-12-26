// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: ShaderReferenceEffect::GetStackableMatch is adapted from the Fallout 4 decompilation; offsets, slots, sizes and constants are read from the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c80000_1_f4.cpp:261
// Adapted bodies: ShaderReferenceEffect::GetStackableMatch from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c80000_1_f4.cpp (CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ShaderReferenceEffect, ReferenceEffect, BSTempEffect: EXE_RTTI
// ShaderReferenceEffect::GetStackableMatch: CRASHLOGGER_PDB(59818@2026.10.24) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTempEffect::GetType, BSTempEffect::GetStackableMatch, ReferenceEffect::controller, ReferenceEffect::target, ShaderReferenceEffect::effectData, ShaderReferenceEffect::flags, ShaderReferenceEffect::pushCount, TEMP_EFFECT_TYPE: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm, TESForm::formType, FormType, FormType::ActorCharacter, TESObjectREFR, ObjectRefHandle, Actor, Actor::race, Actor::GetRace, TESRace, TESEffectShader: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the parts used here are declared
// TESEffectShader::kDisableTextureShader: GUESS(low); the counterpart in CommonLibSSE-NG is kDisableTextureShader of EffectShaderData::Flags
// TESEffectShader::LacksMembraneShader: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESRace::kAllowMultipleMembraneShadersBit, TESRace::AllowsMultipleMembraneShaders, TESRace::flags, TESEffectShader::flags, TEMP_EFFECT_TYPE::kShaderReferenceEffect, ShaderReferenceEffect::kNonStackableBit, TestBit, ReferencePointer: GUESS(low); the race flag is bit 29, which NG lists as kAllowMultipleMembraneShaders; NG names the effect type kRefShader
// Slot01 to Slot32, unk08 to unk110: GUESS(low); placeholders for the parts not used here
// BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 resembles TestBit (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../refs/BSPointerHandleLookup.h"

enum class FormType : std::uint8_t
{
    ActorCharacter = 0x3E
};

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x12];  // 08
    FormType     formType;     // 1A
    std::uint8_t unk1B[0x5];   // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ReferencePointer = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

// Whether the numbered bit is set.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1U) != 0;
}

class TESRace : public TESForm
{
public:
    static constexpr std::uint32_t kAllowMultipleMembraneShadersBit = 29;

    bool AllowsMultipleMembraneShaders() const { return TestBit(flags, kAllowMultipleMembraneShadersBit); }

    std::uint8_t  unk20[0xE8];  // 20
    std::uint32_t flags;        // 108
};
static_assert(offsetof(TESRace, flags) == 0x108, "TESRace::flags offset");

class Actor : public TESObjectREFR
{
public:
    TESRace* GetRace() const { return race; }

    std::uint8_t unk30[0x1C8];  // 30
    TESRace*     race;          // 1F8
};
static_assert(offsetof(Actor, race) == 0x1F8, "Actor::race offset");

class TESEffectShader
{
public:
    static constexpr std::uint8_t kDisableTextureShader = 1 << 0;

    bool LacksMembraneShader() const { return (flags & kDisableTextureShader) != 0; }

    std::uint8_t unk00[0x1B0];  // 00
    std::uint8_t flags;         // 1B0; the lowest byte of the flags
};
static_assert(offsetof(TESEffectShader, flags) == 0x1B0, "TESEffectShader::flags offset");

enum class TEMP_EFFECT_TYPE : std::uint32_t
{
    kShaderReferenceEffect = 10
};

class BSTempEffect
{
public:
    virtual ~BSTempEffect();  // 00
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
    virtual TEMP_EFFECT_TYPE GetType() const;  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual bool GetStackableMatch(BSTempEffect* a_effect) const;  // 33

    std::uint8_t unk08[0x28];  // 08
};
static_assert(sizeof(BSTempEffect) == 0x30, "BSTempEffect size");

class ReferenceEffect : public BSTempEffect
{
public:
    void*           controller;  // 30
    ObjectRefHandle target;      // 38
    std::uint8_t    unk3C[0xC];  // 3C
};
static_assert(sizeof(ReferenceEffect) == 0x48, "ReferenceEffect size");

class ShaderReferenceEffect : public ReferenceEffect
{
public:
    static constexpr std::uint32_t kNonStackableBit = 7;

    bool GetStackableMatch(BSTempEffect* a_effect) const override;  // 33; compared: 0x5dfee0

    std::uint8_t     unk48[0xC0];  // 48
    TESEffectShader* effectData;   // 108
    std::uint8_t     unk110[0x20];  // 110
    std::uint32_t    flags;        // 130
    std::uint32_t    pushCount;    // 134
};
static_assert(offsetof(ShaderReferenceEffect, effectData) == 0x108, "effectData offset");
static_assert(offsetof(ShaderReferenceEffect, flags) == 0x130, "flags offset");
static_assert(sizeof(ShaderReferenceEffect) == 0x138, "ShaderReferenceEffect size");
