// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function6c6cb0, SpellItem_6c6cb0, Caster_6c6cb0, EffectVisitor_6c6cb0, MagicTarget_6c6cb0, ValueOwner_6c6cb0, Actor_6c6cb0, CheckSpellFlag_6c6cb0, GetValueModifier_6c6cb0, UpdateState_6c6cb0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class SpellItem_6c6cb0 {
public:
    virtual void V00(); virtual void V01(); virtual void V02(); virtual void V03();
    virtual void V04(); virtual void V05(); virtual void V06(); virtual void V07();
    virtual void V08(); virtual void V09(); virtual void V0A(); virtual void V0B();
    virtual void V0C(); virtual void V0D(); virtual void V0E(); virtual void V0F();
    virtual void V10(); virtual void V11(); virtual void V12(); virtual void V13();
    virtual void V14(); virtual void V15(); virtual void V16(); virtual void V17();
    virtual void V18(); virtual void V19(); virtual void V1A(); virtual void V1B();
    virtual void V1C(); virtual void V1D(); virtual void V1E(); virtual void V1F();
    virtual void V20(); virtual void V21(); virtual void V22(); virtual void V23();
    virtual void V24(); virtual void V25(); virtual void V26(); virtual void V27();
    virtual void V28(); virtual void V29(); virtual void V2A(); virtual void V2B();
    virtual void V2C(); virtual void V2D(); virtual void V2E(); virtual void V2F();
    virtual void V30(); virtual void V31(); virtual void V32(); virtual void V33();
    virtual void V34(); virtual void V35(); virtual void V36(); virtual void V37();
    virtual void V38(); virtual void V39(); virtual void V3A(); virtual void V3B();
    virtual void V3C(); virtual void V3D(); virtual void V3E(); virtual void V3F();
    virtual void V40(); virtual void V41(); virtual void V42(); virtual void V43();
    virtual void V44(); virtual void V45(); virtual void V46(); virtual void V47();
    virtual void V48(); virtual void V49(); virtual void V4A(); virtual void V4B();
    virtual void V4C(); virtual void V4D(); virtual void V4E(); virtual void V4F();
    virtual void V50(); virtual void V51(); virtual void V52(); virtual void V53();
    virtual void V54();
    virtual std::uint32_t GetCastingType();
};

extern bool CheckSpellFlag_6c6cb0(SpellItem_6c6cb0* spell, std::uint32_t flag);

struct Caster_6c6cb0 {
    void InterruptCast(bool refund);

    std::uint8_t unk00[0x28];
    SpellItem_6c6cb0* currentSpell;
};

class EffectVisitor_6c6cb0 {
public:
    inline virtual ~EffectVisitor_6c6cb0() {}
    virtual std::uint32_t Accept(void* effect);
};

struct MagicTarget_6c6cb0 {
    void VisitEffects(EffectVisitor_6c6cb0& visitor);

    void* vptr;
    void* postUpdateDispelList;
    void* activeEffects;
};
static_assert(sizeof(MagicTarget_6c6cb0) == 0x18, "MagicTarget_6c6cb0 size");

class ValueOwner_6c6cb0 {
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void ModValue(std::uint32_t modifier, std::uint32_t index, float amount);
};

struct Actor_6c6cb0 {
    std::uint8_t unk00[0xA0];
    MagicTarget_6c6cb0 magicTarget;
    ValueOwner_6c6cb0 valueOwner;
    std::uint8_t unkC0[0xE8];
    Caster_6c6cb0* casters[4];
};
static_assert(offsetof(Actor_6c6cb0, magicTarget) == 0xA0, "magicTarget offset");
static_assert(offsetof(Actor_6c6cb0, valueOwner) == 0xB8, "valueOwner offset");
static_assert(offsetof(Actor_6c6cb0, casters) == 0x1A8, "casters offset");

extern float GetValueModifier_6c6cb0(Actor_6c6cb0* actor, std::uint32_t modifier, std::uint32_t index);
extern void UpdateState_6c6cb0(Actor_6c6cb0* actor, std::uint32_t flag);

void Function6c6cb0(Actor_6c6cb0* actor, std::uint32_t valueIndex, float prevValue, float delta);
