// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the image's run-time type information; the sources of the included shared headers).
// Code origin: drafted from the pinned image listing; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9858e0 TrainingMenu::Function9858e0
// Adapted bodies: none in this file; the shared headers name those of their helpers
#include "TrainingMenu_9858e0.h"

// Takes the new trainer and the skill that trainer teaches, looks up the fields of the movie and fills them.
void TrainingMenu::Function9858e0(const NiPointer<Actor>& a_trainer)
{
    trainer = a_trainer;
    if (trainer) {
        const TESClass* trainerClass = trainer->GetClass();
        if (trainerClass) {
            skill = trainerClass->Function3b2ae0();
        }
        if (uiMovie->GetVariable(&trainingMenuObj, g_trainingMenuObjPath)) {
            trainingMenuObj.GetMember(g_skillNamePath, &skillName);
            trainingMenuObj.GetMember(g_trainerSkillPath, &trainerSkill);
            trainingMenuObj.GetMember(g_skillMeterPath, &skillMeter);
            trainingMenuObj.GetMember(g_timesTrainedPath, &timesTrained);
            trainingMenuObj.GetMember(g_trainCostPath, &trainCost);
            trainingMenuObj.GetMember(g_currentGoldPath, &currentGold);
            UpdateText_1408CEA30();
            SetSkillXpPercent_1408CEDF0(false, false);
        }
    }
}
