// Source exposure: mixed (the pinned image listing; community declarations; sibling sources; through bscore/BSTHashMap_3d5c70.h, sibling symbol data, 2013 map names and CrashLogger PDB names).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; offsets are read from the listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140730000_4_f4.cpp:201
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tempeffects/bstempeffectparticle.cpp:110
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2.cpp:19104 resembles IsKindOf (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141db0000_6_o2.cpp:351 resembles IsKindOf (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4af6e0 BSTempEffectParticle::PlaySequence
// Adapted bodies: BSTempEffectParticle::PlaySequence, from the cited sibling body (CC0-1.0)
#include "BSTempEffectParticle_4af6e0.h"

// Starts the named sequence of the particle object. The effect then lives at least as long as the sequence runs.
void BSTempEffectParticle::PlaySequence(const char* apcSequenceName)
{
    if (particleObject && particleObject->controllers) {
        if (NiControllerManager* manager = ToControllerManager(particleObject->controllers)) {
            if (NiControllerSequence* sequence = manager->GetSequenceByName(BSFixedString(apcSequenceName))) {
                sequence->Activate(0, false, 1.0F, 0.0F, nullptr, false);
                if (sequence->endKeyTime > lifetime) {
                    lifetime = sequence->endKeyTime;
                }
            }
        }
    }
}
