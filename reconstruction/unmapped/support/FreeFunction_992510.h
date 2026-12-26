// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter_992510: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a partial view of PlayerCharacter with the base that holds the actor values
// ActorValueOwner, GetActorValue, GetPermanentActorValue, GetBaseActorValue, ActorValue, ACTOR_VALUE_MODIFIER, kDamage, GetActorValueModifier: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); reduced to what the function needs
// GetActorValueColor992510, g_player3230778, g_loweredColor1985338, g_raisedColor1985340, g_normalColor1985330, valueOwner, kTolerance, a_value, a_modifier, current, expected, difference: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// An actor value by its number; the names are not needed here.
enum class ActorValue : std::int32_t;

enum class ACTOR_VALUE_MODIFIER : std::int32_t
{
    kDamage = 2
};

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();                                // 00
    virtual float GetActorValue(ActorValue a_value);           // 01
    virtual float GetPermanentActorValue(ActorValue a_value);  // 02
    virtual float GetBaseActorValue(ActorValue a_value);       // 03
};

class PlayerCharacter_992510
{
public:
    float GetActorValueModifier(ACTOR_VALUE_MODIFIER a_modifier, ActorValue a_value) const;  // callee at 0x6c5440

    std::uint8_t    unk000[0xB8];  // 000
    ActorValueOwner valueOwner;    // 0B8
};
static_assert(offsetof(PlayerCharacter_992510, valueOwner) == 0xB8, "valueOwner offset");

extern PlayerCharacter_992510* g_player3230778;  // data at 0x3230778

// The three colours, written as the menus take them.
extern const char g_loweredColor1985338[];  // data at 0x1985338
extern const char g_raisedColor1985340[];   // data at 0x1985340
extern const char g_normalColor1985330[];   // data at 0x1985330

// The colour a menu shows a value of the player in: one when something lowers it, one when something raises it,
// and one otherwise. Damage counts as neither.
const char* GetActorValueColor992510(ActorValue a_value);  // compared: 0x992510
