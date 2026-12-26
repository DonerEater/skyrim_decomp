// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; the Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: the function body is adapted from the Fallout 4 decompilation, with offsets, constants and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1413e0000_7_f4.cpp:212
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimScript::CastFunctor: EXE_RTTI; its vftable names it, in an anonymous namespace inside SkyrimScript
// SkyrimScript::DelayFunctor::operator(): STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 01 of the functor base, overridden here
// MagicCaster::InterruptCast: CRASHLOGGER_PDB(59818@2026.10.24)
// MagicItem, TES, MagicCaster::CastSpellImmediate: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicItem::GetSpellType, SpellType, kDisease, kAbility, kAddiction: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HandleManager18ff80, ActorPtr, TES::IsCellLoaded1a2200, g_tes32303b8, CastSpell, CastFunctor::spell, CastFunctor::caster, CastFunctor::target, CastFunctor::blame, CastFunctor::vm, kText19a31c0, kText19a31f8, kText19a2c78, kText19a3280, kText19a3230, SlotNN, local and parameter names: GUESS(low)
// kInstantSource: GUESS(low); CommonLibSSE-NG calls the value CastingSource::kInstant
#pragma once

#include <cstddef>
#include <cstdint>

#include "DelayFunctor_a48340.h"

extern const char kText19a31c0[];
extern const char kText19a31f8[];
extern const char kText19a2c78[];
extern const char kText19a3280[];
extern const char kText19a3230[];

enum class SpellType : std::uint32_t
{
    kDisease = 1,
    kAbility = 4,
    kAddiction = 10
};

class MagicItem : public TESForm
{
public:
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
    virtual SpellType GetSpellType() const;  // 53
};

class MagicCaster
{
public:
    virtual ~MagicCaster();  // 00
    virtual void CastSpellImmediate(MagicItem* a_spell, bool a_noHitEffectArt, TESObjectREFR* a_target, float a_effectiveness, bool a_hostileEffectivenessOnly, float a_magnitudeOverride, Actor* a_blameActor);  // 01

    void InterruptCast(bool a_refund);  // compared callee: 0x5caae0
};

// The caster that works at once, without hands.
constexpr std::uint32_t kInstantSource = 3;

class TES
{
public:
    bool         IsCellLoaded1a2200(const TESObjectCELL* a_cell, bool a_attached);  // compared callee: 0x1a2200
};

extern TES* g_tes32303b8;

template <class T>
class HandleManager18ff80
{
public:
    using value_type = T;

    // noinline: own body at 0x18ff80; the image calls it out of line from the function below; declared the same way in the merged skyrim/ai/combat/CombatActorRef.h
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        return BSPointerHandleLookup::Lookup(a_handle, a_out);
    }
};

using ActorPtr = BSPointerHandleSmartPointer<HandleManager18ff80<Actor>>;

namespace SkyrimScript
{
    // Casts a spell for a script.
    class CastFunctor : public DelayFunctor
    {
    public:
        BSScript::Variable operator()() override;  // 01

        MagicItem*             spell;   // 10
        ObjectRefHandle        caster;  // 18
        ObjectRefHandle        target;  // 1C
        BSPointerHandle<Actor> blame;   // 20
        BSTSmartPointer<VM>    vm;      // 28
    };
    static_assert(offsetof(CastFunctor, spell) == 0x10, "CastFunctor::spell offset");
    static_assert(offsetof(CastFunctor, caster) == 0x18, "CastFunctor::caster offset");
    static_assert(offsetof(CastFunctor, blame) == 0x20, "CastFunctor::blame offset");
    static_assert(offsetof(CastFunctor, vm) == 0x28, "CastFunctor::vm offset");
}
