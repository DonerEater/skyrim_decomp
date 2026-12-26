// Source exposure: mixed (the pinned image listing; community declarations; sibling sources; CrashLogger PDB names and sibling symbol map through the included header).
// Code origin: drafted from the pinned image listing; the functor follows the merged unit SceneActionEmotion3a9c70_3a9c70.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140580000_d_f4.cpp:248 (BGSScene::AllowFaceTarget, the same shape as GetActorEmotion but another question; read after drafting, nothing was adapted from it)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140590000_0_o2.cpp:296 (a functor of the same shape that asks another question; read after drafting, nothing was adapted from it)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSContainer::ForEachResult: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_reference, a_emotionValue: GUESS(low)
// SceneActionEmotion3a9c70, SceneActionEmotion3a9c70::scene, SceneActionEmotion3a9c70::refr, SceneActionEmotion3a9c70::emotionType, SceneActionEmotion3a9c70::emotionValue, a_action: GUESS(low); the names of the merged unit
// The types of the included headers are declared and labelled there
#pragma once

#include <cstdint>

#include "BGSScene_3a8bb0.h"

// Records the emotion of the last action whose alias holds the wanted reference. The image also has a copy
// of its call operator at 0x3a9c70, which the merged unit SceneActionEmotion3a9c70_3a9c70.h covers.
struct SceneActionEmotion3a9c70
{
    // Looks at one action and always asks for the next.
    BSContainer::ForEachResult operator()(BGSSceneAction* a_action)
    {
        if (a_action) {
            const ObjectRefPtr reference(scene->parentQuest->CreateRefHandleByAliasID(a_action->actorID));
            if (reference.get() == refr) {
                emotionType = a_action->GetEmotionType();
                emotionValue = a_action->GetEmotionValue();
            }
        }
        return BSContainer::ForEachResult::kContinue;
    }

    const BGSScene* scene;         // 00
    TESObjectREFR*  refr;          // 08
    EmotionType     emotionType;   // 10
    std::uint32_t   emotionValue;  // 14
};
static_assert(sizeof(SceneActionEmotion3a9c70) == 0x18, "SceneActionEmotion3a9c70 size");
