// Source exposure: mixed (this project's unit for 0x818d90; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x81b6d0 CombatGroup81b6d0::Function81b6d0
// CI hash: 0x81b6d0 ?Function81b6d0@CombatGroup81b6d0@@QEAAPEAVActor81b6d0@@AEBVBGSWorldLocation@@MPEAV2@@Z
#include "CombatGroup81b6d0.h"

// guess: gives a fighting member of the group other than the given one, within the given distance of the place.
Actor81b6d0* CombatGroup81b6d0::Function81b6d0(const BGSWorldLocation& a_unk1, float a_unk2, Actor81b6d0* a_unk3)
{
    const float         limit = a_unk2 * a_unk2;
    const std::uint32_t memberCount = count;
    for (std::uint32_t i = 0; i < memberCount; ++i) {
        const ActorRef81b6d0 member(BSPointerHandle<Actor81b6d0>{ members[i].handle });
        if (member && member.get() != a_unk3 && member->Function6c9870()) {
            BGSWorldLocation place;
            member->Function2f0b70(place);
            // the test asks whether the member is too far, so a distance that is not a number counts as near
            if (!(a_unk1.GetDistanceSquared(place) >= limit)) {
                return member.get();
            }
        }
    }
    return nullptr;
}
