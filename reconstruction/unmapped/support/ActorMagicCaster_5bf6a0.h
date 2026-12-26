// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; skyrim_shared/magic/SpellItem_5d5310.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// ActorMagicCaster_5bf6a0::Function5bf6a0: GUESS(low); name chosen here, body adapted from the file named in the .cpp
// ActorMagicCaster_5bf6a0: STANDIN GUESS(low); partial view of ActorMagicCaster (skyrim/magic/ActorMagicCaster_5bf7b0.h), a class the image's type information names, only what the code uses is declared
// Actor_5bf6a0: STANDIN GUESS(low); partial view of Actor, only what the code uses is declared
// ActorValueOwner_5bf6a0: STANDIN GUESS(low); partial view of ActorValueOwner, only what the code uses is declared
// a_refund, pCurrentSpell, eState, pCasterActor, pfInterruptHandler, fCostCharged, eCastingSource, uiFlags, GetCasterAsActor, RestoreActorValue: GUESS(low)
// spell, resource, source, actor, action, MagicItemView_5bf6a0, DoAction, GetCostActorValue: GUESS(low)
// SourceAction_5bf6a0, g_sourceActions20b485c, eInterruptAction, kRefundModifier_5bf6a0, kNoActorValue_5bf6a0, kNoAction_5bf6a0, kFlag10_5bf6a0, kFlag20_5bf6a0, kBusyFlags_5bf6a0, IsFlag4, IsFlag5, a_modifier, a_index, a_delta, a_action, a_source, valueOwner, InterruptHandler_5bf6a0, unk04, unk08, unk34, unkC0, unkD8, unk00, Unk_00 to Unk_0B: GUESS(low)
// MagicItem, MagicSystem::CastingSource, SpellItem::Function5d5310: from skyrim_shared/magic/SpellItem_5d5310.h, labelled there
#pragma once

#include "../../skyrim_shared/magic/SpellItem_5d5310.h"

#include <cstdint>

// The modifier the refunded cost goes back to, the value that means no actor value or action, and the caster flags.
constexpr std::int32_t  kRefundModifier_5bf6a0 = 2;
constexpr std::int32_t  kNoActorValue_5bf6a0   = -1;
constexpr std::uint32_t kNoAction_5bf6a0       = 0x174;
constexpr std::uint32_t kFlag10_5bf6a0         = 0x10;
constexpr std::uint32_t kFlag20_5bf6a0         = 0x20;
constexpr std::uint32_t kBusyFlags_5bf6a0      = 0x3;

// What the code uses of a magic item beyond its own header.
struct MagicItemView_5bf6a0
{
    std::int32_t GetCostActorValue(std::int32_t a_source);  // Not reconstructed here; guess: the actor value that pays the cost
};

// Partial view of ActorValueOwner: its table up to the slot that is called.
class ActorValueOwner_5bf6a0
{
public:
    virtual void Unk_00();                                                                        // 00
    virtual void Unk_01();                                                                        // 01
    virtual void Unk_02();                                                                        // 02
    virtual void Unk_03();                                                                        // 03
    virtual void Unk_04();                                                                        // 04
    virtual void Unk_05();                                                                        // 05
    virtual void RestoreActorValue(std::int32_t a_modifier, std::int32_t a_index, float a_delta);  // 06
};

// What the code uses of Actor: the value owner.
struct Actor_5bf6a0
{
    void DoAction(std::uint32_t a_action);  // Not reconstructed here; guess: makes the actor perform the action

    std::uint64_t          unk00[23];   // 00
    ActorValueOwner_5bf6a0 valueOwner;  // B8
};

// One entry of the table by casting source.
struct SourceAction_5bf6a0
{
    std::uint32_t eInterruptAction;  // 00
    std::uint32_t unk04[3];          // 04
};

extern const SourceAction_5bf6a0 g_sourceActions20b485c[];  // address 0x20b485c

// The callback that is run when the cast is interrupted.
using InterruptHandler_5bf6a0 = void (*)(Actor_5bf6a0*);

// Partial view of the caster: what the code uses.
class ActorMagicCaster_5bf6a0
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
    // With a_refund, gives the charged cost back when the spell, the state and the actor value allow it. Then, when flag 0x10 is set and
    // flag 0x20 is not, swaps the one for the other; otherwise, for a casting source other than 3 and 4 whose table entry is not the no-action value,
    // makes the caster actor perform that action. Last, calls the interrupt handler if there is one and clears flags 0x1 and 0x2.
    virtual void Function5bf6a0(bool a_refund);  // 08
    virtual void Unk_09();                       // 09
    virtual void Unk_0A();                       // 0A
    virtual void Unk_0B();                       // 0B
    virtual Actor_5bf6a0* GetCasterAsActor();    // 0C

    // Tells whether flag 0x10 is set.
    bool IsFlag4() const
    {
        return (uiFlags >> 4) & 1;
    }
    // Tells whether flag 0x20 is set.
    bool IsFlag5() const
    {
        return (uiFlags >> 5) & 1;
    }

    std::uint64_t unk08[4];        // 08
    MagicItem*    pCurrentSpell;   // 28
    std::int32_t  eState;          // 30
    std::uint32_t unk34[33];       // 34
    Actor_5bf6a0* pCasterActor;    // B8
    std::uint64_t unkC0[2];        // C0
    InterruptHandler_5bf6a0 pfInterruptHandler;  // D0
    std::uint64_t unkD8[3];        // D8
    float         fCostCharged;    // F0
    std::int32_t  eCastingSource;  // F4
    std::uint32_t uiFlags;         // F8
};
