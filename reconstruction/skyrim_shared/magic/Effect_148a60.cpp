// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction; listing and CrashLogger PDB types
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x148a60 Effect::GetCost
// CI hash: 0x148a60 ?GetCost@Effect@@QEBAMPEAVActor@@@Z
// Adapted bodies: none
#include "Effect_148a60.h"

// kFirstSkill, kLastSkill: GUESS(low); the actor values of the eighteen skills
constexpr std::uint32_t kFirstSkill = 6;
constexpr std::uint32_t kLastSkill = 23;

// Gives the cost of the effect, for a caster changed by the skill that the effect belongs to. It is never negative.
float Effect::GetCost(Actor* a_caster) const
{
	float result = cost;
	if (a_caster) {
		const std::uint32_t actorValue = baseEffect->associatedSkill;
		if (actorValue >= kFirstSkill && actorValue <= kLastSkill) {
			ActorValueOwner* av = a_caster;
			const std::int32_t avVal = static_cast<std::int32_t>(av->Function447180(actorValue));
			result = Function421dc0(av, result, avVal);
		}
	}
	return (0.0f < result) ? result : 0.0f;
}
