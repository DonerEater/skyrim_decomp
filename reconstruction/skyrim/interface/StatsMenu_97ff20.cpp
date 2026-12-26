// Source exposure: mixed (community declarations; the image's run-time type information; permitted sibling game code, through the merged array declarations; the pinned image listing).
// Code origin: BSTArray::push_back is adapted from the merged bscore/BSTArray_7c00f0; StatsMenu::Function97ff20 is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x97ff20 StatsMenu::Function97ff20
// CI hash: 0x97ff20 ?Function97ff20@StatsMenu@@QEAAXXZ
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (through bscore/BSTArray_3aa130)
// Adapted bodies: BSTArray::push_back, from the merged bscore/BSTArray_7c00f0, which follows BSTArray::Add of the sibling source named above.
#include "StatsMenu_97ff20.h"

// Appends the 18 skills to the list of skill trees, presumably in the order in which the menu shows them.
void StatsMenu::Function97ff20()
{
    skillTrees.push_back(ActorValue::kEnchanting);
    skillTrees.push_back(ActorValue::kSmithing);
    skillTrees.push_back(ActorValue::kHeavyArmor);
    skillTrees.push_back(ActorValue::kBlock);
    skillTrees.push_back(ActorValue::kTwoHanded);
    skillTrees.push_back(ActorValue::kOneHanded);
    skillTrees.push_back(ActorValue::kArchery);
    skillTrees.push_back(ActorValue::kLightArmor);
    skillTrees.push_back(ActorValue::kSneak);
    skillTrees.push_back(ActorValue::kLockpicking);
    skillTrees.push_back(ActorValue::kPickpocket);
    skillTrees.push_back(ActorValue::kSpeech);
    skillTrees.push_back(ActorValue::kAlchemy);
    skillTrees.push_back(ActorValue::kIllusion);
    skillTrees.push_back(ActorValue::kConjuration);
    skillTrees.push_back(ActorValue::kDestruction);
    skillTrees.push_back(ActorValue::kRestoration);
    skillTrees.push_back(ActorValue::kAlteration);
}
