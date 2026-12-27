// Source exposure: mixed (community declarations; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction; listing and CrashLogger PDB types
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Effect, Effect::GetCost: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// magnitude, area, duration, baseEffect, cost, conditions, EffectSetting, associatedSkill: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views
// Effect::GetCost: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor, ActorValueOwner, TESObjectREFR, MagicTarget: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views, the bases of Actor in their order
// Function447180, Function421dc0, unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>


class ActorValueOwner
{
public:
	virtual ~ActorValueOwner();  // 00

	float Function447180(std::uint32_t a_actorValue);
};

class TESObjectREFR
{
public:
	virtual ~TESObjectREFR();  // 00

	std::uint8_t unk08[0x98];  // 08
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class MagicTarget
{
public:
	virtual ~MagicTarget();  // 00

	std::uint8_t unk08[0x10];  // 08
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

// Only the bases up to the one that the values are read through are declared.
class Actor : public TESObjectREFR, public MagicTarget, public ActorValueOwner
{
};

// The form that an effect refers to; only the skill is read here.
class EffectSetting
{
public:
	std::uint8_t unk000[0x78];      // 000
	std::uint32_t associatedSkill;  // 078
};
static_assert(offsetof(EffectSetting, associatedSkill) == 0x78, "EffectSetting::associatedSkill offset");

class Effect
{
public:
	float GetCost(Actor* a_caster) const;  // compared: 0x148a60

	float magnitude;                // 00
	std::uint32_t area;             // 04
	std::uint32_t duration;         // 08
	std::uint32_t pad0C;            // 0C
	EffectSetting* baseEffect;      // 10
	float cost;                     // 18
	std::uint32_t pad1C;            // 1C
	void* conditions;               // 20
};
static_assert(sizeof(Effect) == 0x28, "Effect size");

// Function421dc0: GUESS(low); callee at 0x421dc0, no public name
float Function421dc0(ActorValueOwner* a_av, float a_cost, std::int32_t a_value);
