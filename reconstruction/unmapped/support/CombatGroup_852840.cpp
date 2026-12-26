// Source exposure: mixed (this project's unit for 0x818d90; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x852840 Function852840
// CI hash: 0x852840 ?Function852840@@YA_NPEAXPEAVActor852840@@PEBVCharacter@@@Z
#include "CombatGroup_852840.h"

// guess: tells whether the test holds for the first actor and any target of the second one's combat group.
bool Function852840(void*, Actor852840* a_unk2, const Character* a_unk3)
{
    const CombatGroup852840* group = static_cast<const CombatGroup852840*>(a_unk3->GetCombatGroup());
    if (group && a_unk2) {
        const std::uint32_t targetCount = group->count;
        for (std::uint32_t i = 0; i < targetCount; ++i) {
            const ActorRef852840 target(BSPointerHandle<Actor852840>{ group->targets[i].handle });
            if (target && a_unk2->Function68c9d0(target.get())) {
                return true;
            }
        }
    }
    return false;
}
