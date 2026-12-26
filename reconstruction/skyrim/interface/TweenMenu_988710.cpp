// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the player stand-ins and the answer follow skyrim/interface/JournalMenu_9ac8b0.h and .cpp of pull request 4687 at bab1302e4c (same contributor, MIT), which follow skyrim/interface/LoadingMenu_94bb30.h and .cpp of pull request 4634 at 25741b858b (same contributor, MIT); names as labelled in the header
// Adapted bodies: JournalMenu::Function9ac8b0, from skyrim/interface/JournalMenu_9ac8b0.cpp of pull request 4687 at bab1302e4c (same contributor, MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x988710 TweenMenu::Function988710
// CI hash: 0x988710 ?Function988710@TweenMenu@@QEAAXXZ
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Recipe reason: the test of the needed experience against zero has no unordered-result check, as under the fast floating-point recipe.
// answer, dateText, experience, nextExperience, percent: GUESS(low)
// Function9924d0: from unmapped/support/FreeFunction_9924d0.h, labelled there
#include "TweenMenu_988710.h"

#include "../../unmapped/support/FreeFunction_9924d0.h"

// Calls a function of the menu's movie with four values: whether Function78e250 of the skills holds while Function9924d0
// does not, the date as a text, the level of the player and the progress to the next level in percent, which is zero when
// no experience is needed.
void TweenMenu::Function988710()
{
    FxResponseArgs<4> answer;
    answer.Add(GFxValue(g_player3230778->GetSkills()->Function78e250() && !Function9924d0()));
    char dateText[kTextSize];
    g_calendar21a05d0->GetTimeDateString(dateText, kTextSize, true);
    answer.Add(GFxValue(dateText));
    float experience = 0.0f;
    float nextExperience = 0.0f;
    g_player3230778->GetSkills()->Function78dc60(&experience, &nextExperience);
    answer.Add(GFxValue(static_cast<double>(g_player3230778->GetLevel())));
    const float percent = nextExperience != 0.0f ? experience / nextExperience * kPercent : 0.0f;
    answer.Add(GFxValue(static_cast<double>(percent)));
    Function117a9d0(uiMovie._ptr, g_string1981970, answer);
}
