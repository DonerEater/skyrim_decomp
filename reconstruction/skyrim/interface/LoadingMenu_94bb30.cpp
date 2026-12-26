// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Recipe reason: the comparison of the needed experience with zero has no unordered-result check.
// 0x94bb30 LoadingMenu::Function94bb30
// CI hash: 0x94bb30 ?Function94bb30@LoadingMenu@@SAXAEBVFxDelegateArgs@@@Z
// Adapted bodies: none
#include "LoadingMenu_94bb30.h"

// Script callback: answers with the level of the player, the progress to the next level in percent and a truth value.
// Values stored for the save being loaded go first and are used up; otherwise the player gives them, if there is one.
// The truth value is the answer of the system utility's check, and false while the game is being reset fully.
void LoadingMenu::Function94bb30(const FxDelegateArgs& a_params)
{
    FxResponseArgs<3> response;
    std::uint32_t shownLevel = 0;
    float experience = 0.0f;
    float nextExperience = 0.0f;
    if (g_shownProgress20baf10.level != kNoStoredLevel) {
        shownLevel = g_shownProgress20baf10.level;
        experience = g_shownProgress20baf10.experience;
        nextExperience = g_shownProgress20baf10.nextExperience;
        g_shownProgress20baf10.level = kNoStoredLevel;
        g_shownProgress20baf10.experience = kNoStoredExperience;
        g_shownProgress20baf10.nextExperience = kNoStoredExperience;
    } else if (g_player3230778) {
        shownLevel = g_player3230778->GetLevel();
        g_player3230778->GetSkills()->Function78dc60(&experience, &nextExperience);
    }
    response.Add(GFxValue(static_cast<double>(shownLevel)));
    const float percent = nextExperience != 0.0f ? experience / nextExperience * kPercent : 0.0f;
    response.Add(GFxValue(static_cast<double>(percent)));
    response.Add(GFxValue(!Main::singleton->fullReset && BSWin32SystemUtility::GetProcessUtility()->Function15993d0()));
    a_params.Respond(response);
}
