// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; skyrim/magic/ActorMagicCaster.h, labelled there; skyrim_shared/actors/Actor_68fb00.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// MagicCaster_5ca500::CastSpellImmediate: GUESS(low); name chosen here, body adapted from the file named in the .cpp
// MagicCaster_5ca500: STANDIN GUESS(low); partial view of ActorMagicCaster (skyrim/magic/ActorMagicCaster.h), a class the image's type information names, only what the code uses is declared
// Reference_5ca500: STANDIN GUESS(low); partial view of TESObjectREFR, only what the code uses is declared
// PrepareSpell, ResetCastValues, pCurrentSpell, uiState, fCastingTimer, fPowerMult, fMagnitudeOverride, uiFlags40, a_spell, a_loadCast, a_desiredTarget, a_adjustOnlyHostile, a_magnitudeOverride, targetCount: GUESS(low)
// FindTargets, a_effectivenessMult, refCount, desiredTarget, GetHandle, a_handle, a_ref, handle, kRefCountMask_5ca500, unk00, unk08, unk24, Unk_00 to Unk_13: GUESS(low)
// ObjectRefHandle, ObjectRefHandle::native, g_emptyHandle219e55c, CreateRefHandle17e640: STANDIN GUESS(low); as declared in skyrim_shared/actors/Actor_68fb00.h, which cannot be included beside skyrim/magic/ActorMagicCaster.h
// MagicItem, TESObjectREFR, ActorMagicCaster, ActorMagicCaster::Function5caca0: from skyrim/magic/ActorMagicCaster.h, labelled there
#pragma once

#include "../../skyrim/magic/ActorMagicCaster.h"

#include <cstdint>

// The bits of the reference count that show a reference is counted.
constexpr std::uint32_t kRefCountMask_5ca500 = 0x3ff;

// A reference handle.
struct ObjectRefHandle
{
    std::uint32_t native;  // 00
};

struct Reference_5ca500;

extern ObjectRefHandle g_emptyHandle219e55c;                                 // the empty handle
void CreateRefHandle17e640(ObjectRefHandle& a_handle, TESObjectREFR* a_ref);  // Not reconstructed here; guess: makes a handle

// What the code uses of a reference: its reference count.
struct Reference_5ca500
{
    // Returns the handle of this reference, or the null handle when it is not counted.
    ObjectRefHandle GetHandle()
    {
        ObjectRefHandle handle;
        if ((refCount & kRefCountMask_5ca500) == 0) {
            handle = g_emptyHandle219e55c;
        } else {
            CreateRefHandle17e640(handle, reinterpret_cast<TESObjectREFR*>(this));
        }
        return handle;
    }

    std::uint64_t unk00[5];  // 00
    std::uint32_t refCount;  // 28
};

// Partial view of the caster: what the code uses.
class MagicCaster_5ca500
{
public:
    virtual void Unk_00();  // 00
    // Keeps the handle of the target, if one is given, and sets the spell. With a spell it resets the cast values; without one it sets the flags
    // and the casting timer to zero and the power multiplier to 1. Then sets the state to zero, prepares the spell, runs Function5caca0 with the
    // magnitude override set and sets the override back to zero.
    virtual void CastSpellImmediate(MagicItem* a_spell, bool a_loadCast, Reference_5ca500* a_desiredTarget, float a_effectivenessMult,
                                    bool a_adjustOnlyHostile, float a_magnitudeOverride);  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B
    virtual void Unk_0C();  // 0C
    virtual void Unk_0D();  // 0D
    virtual void Unk_0E();  // 0E
    virtual void Unk_0F();  // 0F
    virtual void PrepareSpell(MagicItem* a_spell);  // 10
    virtual void Unk_11();                          // 11
    virtual void Unk_12();                          // 12
    virtual void Unk_13();                          // 13
    virtual void ResetCastValues();                 // 14

    // Calls Function5caca0 with a target count of its own that starts at zero.
    void FindTargets(float a_effectivenessMult, bool a_loadCast, bool a_adjustOnlyHostile)
    {
        std::uint32_t targetCount = 0;
        reinterpret_cast<ActorMagicCaster*>(this)->Function5caca0(a_effectivenessMult, &targetCount, nullptr, a_loadCast, a_adjustOnlyHostile);
    }

    std::uint64_t unk08[3];            // 08
    ObjectRefHandle desiredTarget;     // 20
    std::uint32_t unk24;               // 24
    MagicItem*    pCurrentSpell;       // 28
    std::uint32_t uiState;             // 30
    float         fCastingTimer;       // 34
    float         fPowerMult;          // 38
    float         fMagnitudeOverride;  // 3C
    std::uint32_t uiFlags40;           // 40
};
