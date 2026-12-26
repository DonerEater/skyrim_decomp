// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// ActorMagicCaster_5bf500, ActorMagicCaster_5bf500::UpdateCasting, Release_5cd6b0, Finish_5cdc00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, GetCasterActor, unk08, unk30, unkC0, spell, actor, source: GUESS(low) STANDIN
// SpellItem_5bf500, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, Slot1A, Slot1B, Slot1C, Slot1D, Slot1E, Slot1F, Slot20, Slot21, Slot22, Slot23, Slot24, Slot25, Slot26, Slot27, Slot28, Slot29, Slot2A, Slot2B, Slot2C, Slot2D, Slot2E, Slot2F, Slot30, Slot31, Slot32, Slot33, Slot34, Slot35, Slot36, Slot37, Slot38, Slot39, Slot3A, Slot3B, Slot3C, Slot3D, Slot3E, Slot3F, Slot40, Slot41, Slot42, Slot43, Slot44, Slot45, Slot46, Slot47, Slot48, Slot49, Slot4A, Slot4B, Slot4C, Slot4D, Slot4E, Slot4F, Slot50, Slot51, Slot52, Slot54, GetSpellKind, GetCastKind: GUESS(low) STANDIN
// CasterActor_5bf500, Check_6d9250, CanCast_5c2bf0, SourceEntry_5bf500, unk00, value, a_value, g_unk_20b4850: GUESS(low) STANDIN
// kKeepCastingKind_5bf500, kSkipSourceKind_5bf500, kSourceWithoutRow3_5bf500, kSourceWithoutRow4_5bf500, kNoSourceValue_5bf500: GUESS(low); named after what the body does with them
#pragma once

#include <cstdint>

// A partial view of the actor behind the caster.
struct CasterActor_5bf500
{
    int Check_6d9250();
    bool CanCast_5c2bf0(std::uint32_t a_value);
};

// A partial view of the spell being cast.
struct SpellItem_5bf500
{
    virtual ~SpellItem_5bf500();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot4A();
    virtual void Slot4B();
    virtual void Slot4C();
    virtual void Slot4D();
    virtual void Slot4E();
    virtual void Slot4F();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual int GetSpellKind() const;  // 53
    virtual void Slot54();
    virtual int GetCastKind() const;   // 55
};

// One row of the per-source table.
struct SourceEntry_5bf500
{
    std::uint32_t unk00;  // 00
    std::uint32_t value;  // 04
    std::uint64_t unk08;  // 08
};

extern SourceEntry_5bf500 g_unk_20b4850[];

// A spell of this kind goes on while the actor's own check holds.
constexpr int kKeepCastingKind_5bf500 = 11;
// A cast of this kind is finished without a look at its source.
constexpr int kSkipSourceKind_5bf500 = 2;
// The two sources that are not looked up in the per-source table.
constexpr std::int32_t kSourceWithoutRow3_5bf500 = 3;
constexpr std::int32_t kSourceWithoutRow4_5bf500 = 4;
// The table value that leaves nothing to ask the caster about.
constexpr std::uint32_t kNoSourceValue_5bf500 = 0x174;

// A partial view of the actor magic caster.
struct ActorMagicCaster_5bf500
{
    virtual ~ActorMagicCaster_5bf500();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual CasterActor_5bf500* GetCasterActor() const;  // 0C

    void UpdateCasting();  // compared: 0x5bf500
    void Release_5cd6b0();
    void Finish_5cdc00();

    std::uint8_t unk08[0x20];    // 08
    SpellItem_5bf500* spell;     // 28
    std::uint8_t unk30[0x88];    // 30
    CasterActor_5bf500* actor;   // B8
    std::uint8_t unkC0[0x34];    // C0
    std::int32_t source;         // F4
};
