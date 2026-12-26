// Source exposure: mixed (community headers; sibling sources; the pinned image listing and its run-time type information; CrashLogger PDB names through the shared headers).
// Code origin: declarations; one declaration for the units that share these classes.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c50000_4_o2.cpp:925
// The base lists are those of the image's run-time type information.
// EffectSetting, EffectSettingData, associatedForm, EffectSettingData::light, EffectSetting::data, MagicItem, ActiveEffect, Finish, caster, spell, ActiveEffect::target, ActiveEffect::castingSource: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// GetLight: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// MagicItem::GetAVEffect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name the merged skyrim/magic/MagicCaster_5cd990.h gives this callee; the merged unit unmapped/support/MagicItem_150aa0 names it after the CrashLogger tables
// ActiveEffect::GetBaseObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); also declared in the merged unit skyrim/magic/ActiveEffect_5bb090.h
// Unk00 to Unk12, Unk14, unk00, unk08, unk10, unk38, unk48, unk58, unk8C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/actors/Actor_180a90.h"
#include "../../skyrim_shared/forms/TESBoundObject_2ffd70.h"

// What a magic effect does. Partial view: the form and the light in the data block.
class EffectSetting :
    public TESForm,               // 000
    public TESFullName,           // 020
    public BGSMenuDisplayObject,  // 030
    public BGSKeywordForm         // 040
{
public:
    struct EffectSettingData
    {
        std::uint64_t  unk00;           // 00
        TESForm*       associatedForm;  // 08
        std::uint64_t  unk10[2];        // 10
        TESObjectLIGH* light;           // 20
    };

    // The light a caster holds while this effect is ready.
    TESObjectLIGH* GetLight() const { return data.light; }

    std::uint8_t      unk58[0x10];  // 058
    EffectSettingData data;         // 068
};
static_assert(offsetof(EffectSetting, data) == 0x68, "EffectSetting::data offset");

// A spell, enchantment or potion. Partial view: the members are left out.
class MagicItem :
    public TESBoundObject,  // 00
    public TESFullName,     // 30
    public BGSKeywordForm   // 40
{
public:
    EffectSetting* GetAVEffect() const;  // callee at 0x150aa0
};

// One running effect on a target. Partial view: most virtual functions are placeholders.
class ActiveEffect
{
public:
    virtual void Unk00();  // 00
    virtual void Unk01();  // 01
    virtual void Unk02();  // 02
    virtual void Unk03();  // 03
    virtual void Unk04();  // 04
    virtual void Unk05();  // 05
    virtual void Unk06();  // 06
    virtual void Unk07();  // 07
    virtual void Unk08();  // 08
    virtual void Unk09();  // 09
    virtual void Unk0A();  // 0A
    virtual void Unk0B();  // 0B
    virtual void Unk0C();  // 0C
    virtual void Unk0D();  // 0D
    virtual void Unk0E();  // 0E
    virtual void Unk0F();  // 0F
    virtual void Unk10();  // 10
    virtual void Unk11();  // 11
    virtual void Unk12();  // 12
    virtual ~ActiveEffect();  // 13
    virtual void Unk14();  // 14
    virtual void Finish();  // 15

    const EffectSetting* GetBaseObject() const;  // callee at 0x5bb090

    std::uint8_t               unk08[0x2C];    // 08
    ActorHandle                caster;         // 34
    std::uint8_t               unk38[0x8];     // 38
    MagicItem*                 spell;          // 40
    std::uint8_t               unk48[0x8];     // 48
    MagicTarget*               target;         // 50
    std::uint8_t               unk58[0x30];    // 58
    MagicSystem::CastingSource castingSource;  // 88
    std::uint32_t              unk8C;          // 8C
};
static_assert(offsetof(ActiveEffect, target) == 0x50, "ActiveEffect::target offset");
static_assert(sizeof(ActiveEffect) == 0x90, "ActiveEffect size");
