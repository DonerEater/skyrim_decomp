// Source exposure: mixed (the pinned image listing; community declarations; sibling sources; CrashLogger PDB names and sibling symbol map through the included header).
// Code origin: drafted from the pinned image listing; the functor follows the merged unit SceneActionEmotion3a9c70_3a9c70.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140580000_d_f4.cpp:248 (BGSScene::AllowFaceTarget, the same shape as GetActorEmotion but another question; read after drafting, nothing was adapted from it)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3a8aa0 BGSScene::GetActorEmotion
// Adapted bodies: SceneActionEmotion3a9c70::operator(), from the merged SceneActionEmotion3a9c70_3a9c70.cpp, which calls it Function3a9c70
#include "BGSScene_3a8aa0.h"

// Returns the emotion the scene's actions give a_reference and stores its strength. The last action of that reference decides.
EmotionType BGSScene::GetActorEmotion(TESObjectREFR* a_reference, std::uint32_t& a_emotionValue) const
{
    SceneActionEmotion3a9c70 functor = { this, a_reference, EmotionType::kNeutral, 0 };
    actions.ForEach(functor);
    a_emotionValue = functor.emotionValue;
    return functor.emotionType;
}
