// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; sibling sources; community headers; CrashLogger PDB names; the image's run-time type information; the sources of the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140580000_d_f4.cpp:447
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3a7de0 BGSScene::EvaluateProgressionFlag
// Adapted bodies: BGSScene::EvaluateProgressionFlag follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "BGSScene_3a7de0.h"

// Looks up what the actor's progression flags ask for, then pauses, resumes or ends the scene.
void BGSScene::EvaluateProgressionFlag(const TESObjectREFR* a_ref, ACTOR_ACTION_TYPE a_action, bool a_actionDone)
{
    if (!a_ref) {
        return;
    }
    const std::uint32_t alias = Function3a9f60(a_ref);
    if (alias == kNoAlias) {
        return;
    }
    const std::uint32_t firstBit = a_action * kBitsPerAction;
    std::uint32_t       progression = kNoProgression;
    const std::uint32_t index = Find(actors, alias);
    if (index < actorProgressionFlags.size()) {
        const std::uint32_t progressionFlags = actorProgressionFlags[index];
        for (std::uint32_t i = 0; progression == kNoProgression && i < kBitsPerAction; ++i) {
            if (progressionFlags & (1 << (firstBit + i))) {
                progression = i + 1;
            }
        }
    }
    switch (progression) {
    case kPause:
        if (a_actionDone && isPlaying) {
            switch (a_action) {
            case kCombat:
                unkB6 = false;
                break;
            case kDialogue:
                unkB7 = false;
                break;
            case kObserveCombat:
                unkB8 = false;
                break;
            }
            if (!unkB6 && !unkB7 && !unkB8 && !unkB5) {
                unkB2 = false;
                RestartAllCurrentPhaseActions();
            }
        } else {
            unkB2 = true;
            switch (a_action) {
            case kCombat:
                unkB6 = true;
                break;
            case kDialogue:
                unkB7 = true;
                break;
            case kObserveCombat:
                unkB8 = true;
                break;
            }
        }
        break;
    case kEnd:
        if (!a_actionDone) {
            SetSceneActive(false);
        }
        break;
    }
}
