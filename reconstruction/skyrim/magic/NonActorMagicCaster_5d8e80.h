// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: NonActorMagicCaster::CastSpellImmediate is adapted from the Fallout 4 decompilation; offsets, slots, sizes and constants are read from the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c70000_7_o2.cpp:371
// Adapted bodies: NonActorMagicCaster::CastSpellImmediate from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c70000_7_o2.cpp (CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NonActorMagicCaster, ExtraMagicCaster, BSExtraData, MagicCaster: EXE_RTTI
// NonActorMagicCaster::CastSpellImmediate, NonActorMagicCaster::blameActor, BSExtraData::next, MagicCaster::CastSpellImmediate, MagicCaster::GetCasterStatsObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicCaster::Function5ceea0: name from the merged unit skyrim/magic/MagicCaster_5ceea0.h
// MagicCaster::PrepareCastingSounds, CreateRefHandleId: CRASHLOGGER_PDB(59818@2026.10.24)
// NonActorMagicCaster::Manager, NonActorMagicCaster::Manager::Add: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESForm, TESObjectREFR, Actor, ActorHandle, MagicItem, MagicItem::GetCastingType, MagicItem::GetDelivery, MagicSystem::CastingType, MagicSystem::Delivery, kConcentration, kAimed: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the parts used here are declared
// gNullHandle_219e55c: STANDIN GUESS(low); the 32-bit null reference handle; the list of meh321/AddressLibraryDatabase has it as gNullHandle_*, id 400312, the address is added here
// g_nonActorMagicCasterManager_3211910, GetActorHandle, ExtraMagicCaster::unk58, Slot00 to Slot56, unk08: GUESS(low); placeholders for the parts not used here and local names
// BSPointerHandle, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class Actor;

namespace MagicSystem
{
    enum class CastingType : std::uint32_t
    {
        kConcentration = 2
    };

    enum class Delivery : std::uint32_t
    {
        kAimed = 2
    };
}

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

class Actor : public TESObjectREFR
{
};

using ActorHandle = BSPointerHandle<Actor>;

extern const std::uint32_t gNullHandle_219e55c;  // data at 0x219e55c

void CreateRefHandleId(ActorHandle& a_out, Actor* a_actor);  // callee at 0x17e4b0, declared only

class MagicItem
{
public:
    virtual void Slot00();  // 00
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
    virtual MagicSystem::CastingType GetCastingType() const;  // 55
    virtual void Slot56();  // 56
    virtual MagicSystem::Delivery GetDelivery() const;  // 57
};

class BSExtraData
{
public:
    virtual ~BSExtraData();  // 00

    BSExtraData* next;  // 08
};
static_assert(sizeof(BSExtraData) == 0x10, "BSExtraData size");

class MagicCaster
{
public:
    virtual ~MagicCaster();  // 00
    virtual void CastSpellImmediate(MagicItem* a_spell, bool a_noHitEffectArt, TESObjectREFR* a_target, float a_effectiveness, bool a_hostileEffectivenessOnly, float a_magnitudeOverride, Actor* a_blameActor);  // 01; callee at 0x5ca500, declared only
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual TESObjectREFR* GetCasterStatsObject() const;  // 0B

    void PrepareCastingSounds(MagicItem* a_spell);  // callee at 0x5cd900, declared only
    void Function5ceea0(MagicItem* a_spell);      // callee at 0x5ceea0, declared only

    std::uint8_t unk08[0x40];  // 08
};
static_assert(sizeof(MagicCaster) == 0x48, "MagicCaster size");

class ExtraMagicCaster : public BSExtraData, public MagicCaster
{
public:
    TESObjectREFR* unk58;  // 58
};
static_assert(sizeof(ExtraMagicCaster) == 0x60, "ExtraMagicCaster size");

class NonActorMagicCaster : public ExtraMagicCaster
{
public:
    // Keeps the references whose spells go on after the cast.
    class Manager
    {
    public:
        void Add(TESObjectREFR* a_caster);  // callee at 0x5d92b0, declared only
    };

    void CastSpellImmediate(MagicItem* a_spell, bool a_noHitEffectArt, TESObjectREFR* a_target, float a_effectiveness, bool a_hostileEffectivenessOnly, float a_magnitudeOverride, Actor* a_blameActor) override;  // 01 of the MagicCaster part; compared: 0x5d8e80

    ActorHandle blameActor;  // 60
};
static_assert(offsetof(NonActorMagicCaster, blameActor) == 0x60, "NonActorMagicCaster::blameActor offset");
static_assert(sizeof(NonActorMagicCaster) == 0x68, "NonActorMagicCaster size");

extern NonActorMagicCaster::Manager* g_nonActorMagicCasterManager_3211910;  // data at 0x3211910
