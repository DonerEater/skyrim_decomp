// Source exposure: mixed (community headers, CrashLogger PDB names, sibling sources and a sibling symbol map through the included headers; the pinned image listing).
// Code origin: drafted from the pinned image listing; names are labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3b92f0 Character::Function3b92f0
// Adapted bodies: none
#include "Character_3b92f0.h"

// Finds how far the animation of an idle moves this actor, in the actor's size, and when it ends. False when there is
// no such animation.
bool Character::Function3b92f0(const TESIdleForm* a_idle, NiPoint3& a_translation, NiPoint3& a_rotation, float& a_endTime, std::uint32_t a_mode)
{
    BSScrapArray<AnimationSystemUtils::UtilsClipData> clips;
    BSScrapArray<BSFixedString>                       names(1);
    names.Add(a_idle->animEventName);

    bool found = false;
    if (Function547910(this, names, a_mode, clips)) {
        a_endTime = AnimationSystemUtils::GetAnimationEndTime(clips);
        found = AnimationSystemUtils::Function547cf0(clips, a_endTime, a_translation, a_rotation);

        const float scale = GetScale();
        a_translation.x *= scale;
        a_translation.y *= scale;
        a_translation.z *= scale;
    }
    return found;
}
