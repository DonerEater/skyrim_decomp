// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; skyrim_shared/magic/MagicTarget_5d26e0.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// AccumulatingValueModifierEffect_5ba610::Function5ba610: GUESS(low); name chosen here, body adapted from the file named in the .cpp
// AccumulatingValueModifierEffect_5ba610: STANDIN GUESS(low); partial view of AccumulatingValueModifierEffect (skyrim/magic/AccumulatingValueModifierEffect_5ba2d0.h), a class the image's type information names, only what the code uses is declared
// Actor_5ba610: STANDIN GUESS(low); partial view of Actor, only what the code uses is declared
// ActorValueOwner_5ba610: STANDIN GUESS(low); partial view of ActorValueOwner, only what the code uses is declared
// ModifyActorValue, GetActorValue, delta, actor, value, actorValueIndex, a_index, target, actorValue, accumulated, maximum, delayTimer, valueOwner: GUESS(low)
// owner, amount, limit, current, GetMagnitude, GetMaxWardPower, kWardPower_5ba610, unk00, unk08, unk58, unk94, Unk_00 to Unk_1F: GUESS(low)
// MagicTarget, MagicTarget::GetOwnerActor, Actor: from skyrim_shared/magic/MagicTarget_5d26e0.h, labelled there
#pragma once

#include "../../skyrim_shared/magic/MagicTarget_5d26e0.h"

#include <cstdint>

// The actor value index for which the limit can come from the actor's maximum ward power.
constexpr std::int32_t kWardPower_5ba610 = 0x3f;

// Partial view of ActorValueOwner: its table up to the slot that is called.
class ActorValueOwner_5ba610
{
public:
    virtual void  Unk_00();                              // 00
    virtual float GetActorValue(std::int32_t a_index);  // 01
};

// What the code uses of Actor: the value owner.
struct Actor_5ba610
{
    float GetMaxWardPower();  // Not reconstructed here; guess: the actor's maximum ward power

    std::uint64_t          unk00[23];   // 00
    ActorValueOwner_5ba610 valueOwner;  // B8
};

// Partial view of the effect: what the code uses.
class AccumulatingValueModifierEffect_5ba610
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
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
    virtual void Unk_10();  // 10
    virtual void Unk_11();  // 11
    virtual void Unk_12();  // 12
    virtual void Unk_13();  // 13
    virtual void Unk_14();  // 14
    virtual void Unk_15();  // 15
    virtual void Unk_16();  // 16
    virtual void Unk_17();  // 17
    virtual void Unk_18();  // 18
    virtual void Unk_19();  // 19
    virtual void Unk_1A();  // 1A
    virtual void Unk_1B();  // 1B
    virtual void Unk_1C();  // 1C
    virtual void Unk_1D();  // 1D
    virtual void Unk_1E();  // 1E
    virtual void Unk_1F();  // 1F
    virtual void ModifyActorValue(Actor* actor, float value, std::int32_t actorValueIndex);  // 20

    float GetMagnitude();  // Not reconstructed here; guess: the magnitude of the effect
    // Counts the delay down while it is positive; otherwise adds the magnitude times delta to the actor value of the target actor,
    // capped by the maximum (or the maximum ward power), and remembers the amount added. Does nothing without a target actor.
    void Function5ba610(float delta);

    std::uint64_t unk08[9];     // 08
    MagicTarget*  target;       // 50
    std::uint64_t unk58[7];     // 58
    std::int32_t  actorValue;   // 90
    std::uint32_t unk94;        // 94
    float         accumulated;  // 98
    float         maximum;      // 9C
    float         delayTimer;   // A0
};
