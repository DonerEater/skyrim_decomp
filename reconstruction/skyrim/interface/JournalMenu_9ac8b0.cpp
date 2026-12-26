// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the player stand-ins and the callback follow skyrim/interface/LoadingMenu_94bb30.h and LoadingMenu::Function94bb30 of skyrim/interface/LoadingMenu_94bb30.cpp of pull request 4634 at 25741b858b (same contributor, MIT); names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// response, dateText, experience, nextExperience, percent: GUESS(low)
// a_params: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// 0x9ac8b0 JournalMenu::Function9ac8b0
// CI hash: 0x9ac8b0 ?Function9ac8b0@JournalMenu@@SAXAEBVFxDelegateArgs@@@Z
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Recipe reason: the test of the needed experience against zero matches only under the fast floating-point recipe.
// Adapted bodies: LoadingMenu::Function94bb30, from skyrim/interface/LoadingMenu_94bb30.cpp of pull request 4634 at 25741b858b (same contributor, MIT)
#include "JournalMenu_9ac8b0.h"

// Script callback: answers with the date as a text, the level of the player and the progress to the next level in percent.
void JournalMenu::Function9ac8b0(const FxDelegateArgs& a_params)
{
    char dateText[kTextSize];
    FxResponseArgs<3> response;
    g_calendar21a05d0->GetTimeDateString(dateText, kTextSize, true);
    response.Add(GFxValue(dateText));
    float experience = 0.0f;
    float nextExperience = 0.0f;
    g_player3230778->GetSkills()->Function78dc60(&experience, &nextExperience);
    response.Add(GFxValue(static_cast<double>(g_player3230778->GetLevel())));
    const float percent = nextExperience != 0.0f ? experience / nextExperience * kPercent : 0.0f;
    response.Add(GFxValue(static_cast<double>(percent)));
    a_params.Respond(response);
}
