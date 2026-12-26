// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// ActorMagicCaster_5bf5c0, RecheckCurrentSpell, ClearCurrentSpell_5cd6b0, HandleCastFailure_5c0760, InterruptCast, CheckCast, GetCasterActor, IsDualCasting, unk08, currentSpell, unk30, castSource: GUESS(low) STANDIN
// Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0B, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15: GUESS(low) STANDIN
// MagicItem_5bf5c0, Actor_5bf5c0, CanKeepCasting_5c2bf0, CastSourceInfo_5bf5c0, kind, unk04, g_unk_20b4858: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct MagicItem_5bf5c0;
struct Actor_5bf5c0;

bool CanKeepCasting_5c2bf0(Actor_5bf5c0* actor, std::uint32_t kind);

struct CastSourceInfo_5bf5c0
{
    std::uint32_t kind;       // 00
    std::uint8_t unk04[0xC];  // 04
};
static_assert(sizeof(CastSourceInfo_5bf5c0) == 0x10, "CastSourceInfo_5bf5c0 size");

extern CastSourceInfo_5bf5c0 g_unk_20b4858[];

struct ActorMagicCaster_5bf5c0
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual bool CheckCast(MagicItem_5bf5c0* spell, bool dual, float* strength, std::uint32_t* reason, bool useBaseCost);  // 0A
    virtual void Slot0B();
    virtual Actor_5bf5c0* GetCasterActor();  // 0C
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual bool IsDualCasting();  // 16

    void RecheckCurrentSpell();  // compared: 0x5bf5c0
    void ClearCurrentSpell_5cd6b0();
    void HandleCastFailure_5c0760(std::uint32_t reason);
    void InterruptCast(bool refund);

    std::uint8_t unk08[0x20];
    MagicItem_5bf5c0* currentSpell;  // 28
    std::uint8_t unk30[0xC4];
    std::int32_t castSource;  // F4
};
static_assert(offsetof(ActorMagicCaster_5bf5c0, currentSpell) == 0x28, "ActorMagicCaster_5bf5c0::currentSpell offset");
static_assert(offsetof(ActorMagicCaster_5bf5c0, castSource) == 0xF4, "ActorMagicCaster_5bf5c0::castSource offset");
