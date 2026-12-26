// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: declarations only; one declaration for the units that share this class.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorValue, ActorValueOwner, GetActorValue, a_akValue: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, the slots after the last one used are left out
// Function41e980, a_2, a_3, a_4, a_5: GUESS(low); as in the merged unit skyrim_shared/actors/ActorValueOwner_41e980.h, but static here: the caller at 0x3aff20 hands over an owner that can be null, and the merged FreeFunction_41ec50.h gives the callee behind it, 0x41e9b0, the owner as an argument too
// CalculateValue, a_owner, a_weapon, a_ammo: GUESS(low); as in the merged unit unmapped/support/FreeFunction_41ec50.h
// TESBoundObject, TESObjectWEAP: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward-declared only
#pragma once

#include <cstdint>

class ActorValueOwner;
class TESBoundObject;
class TESObjectWEAP;

enum class ActorValue : std::uint32_t
{
};

// Someone who has actor values: an actor or its base form.
class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();  // 00
    virtual float GetActorValue(ActorValue a_akValue);  // 01

    static float Function41e980(ActorValueOwner* a_owner, TESBoundObject* a_2, float a_3, float a_4, bool a_5);  // callee at 0x41e980
};
static_assert(sizeof(ActorValueOwner) == 0x08, "ActorValueOwner size");

float CalculateValue(ActorValueOwner* a_owner, TESObjectWEAP* a_weapon, const void* a_ammo);  // callee at 0x41ec50
