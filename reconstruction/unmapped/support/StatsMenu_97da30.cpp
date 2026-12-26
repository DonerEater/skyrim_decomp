// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing). Includes FxResponseArgs_97da30.h and skyrim_shared/actors/Actor_3308c0.h, labelled there; none of the three GPL-labelled names of the latter is used here
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original, written from the pinned image listing.
// 0x97da30 StatsMenu::Function97da30
// CI hash: 0x97da30 ?Function97da30@StatsMenu@@QEAAXXZ
// Recipe: reconstruction/recipes/o2-fpfast.json
// arguments, experience, nextExperience, color: GUESS(low)
// Adapted bodies: none
#include "StatsMenu_97da30.h"

#include <cmath>

// Sends the name, the level, the progress to the next level and the race of the player to the movie, then for magicka,
// health and stamina the value, the value without the damage it has taken and the colour of its meter.
void StatsMenu::Function97da30()
{
    if (uiMovie) {
        FxResponseArgs<13> arguments;
        arguments.Add(GFxValue(g_player3230778->GetReferenceName()));
        float experience = 0.0f;
        float nextExperience = 0.0f;
        g_player3230778->GetSkills()->Function78dc60(&experience, &nextExperience);
        arguments.Add(static_cast<double>(g_player3230778->GetLevel()));
        arguments.Add(experience / nextExperience * 100.0f);
        arguments.Add(GFxValue(g_player3230778->GetActorBase()->race->fullName.GetFullName()));
        arguments.Add(std::floor(Greater(g_player3230778->GetActorValue(static_cast<unsigned int>(ActorValue::kMagicka)), 0.0f)));
        arguments.Add(std::floor(g_player3230778->GetUndamagedActorValue(ActorValue::kMagicka)));
        GFxValue color;
        color.SetString(Function992510(ActorValue::kMagicka));
        arguments.Add(color);
        arguments.Add(std::floor(Greater(g_player3230778->GetActorValue(static_cast<unsigned int>(ActorValue::kHealth)), 0.0f)));
        arguments.Add(std::floor(g_player3230778->GetUndamagedActorValue(ActorValue::kHealth)));
        color.SetString(Function992510(ActorValue::kHealth));
        arguments.Add(color);
        arguments.Add(std::floor(Greater(g_player3230778->GetActorValue(static_cast<unsigned int>(ActorValue::kStamina)), 0.0f)));
        arguments.Add(std::floor(g_player3230778->GetUndamagedActorValue(ActorValue::kStamina)));
        color.SetString(Function992510(ActorValue::kStamina));
        arguments.Add(color);
        FxDelegate::Invoke(uiMovie, kText_1980518, arguments);
    }
}
