// Source exposure: mixed (community headers; sibling sources; sibling-build symbol names; CrashLogger PDB names; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c50000_3_o2.cpp:452
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c50000_4_o2.cpp:925
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c50000_4_o2.cpp:1730
// 0x5c08e0 ActorMagicCaster::Function5c08e0
// Adapted bodies: the compared body, the inline AttachLight and CastingFlags::Test, from the three sibling places above in that order
#include "ActorMagicCaster_5c08e0.h"

// Attaches the loaded casting art to the caster once: nodes, light, collision and enchantment visuals.
void ActorMagicCaster::Function5c08e0()
{
    if (!flags.Test(kCastingArtAttached) && castingArtData.attachedArt) {
        castingArtData.physicsWorld = actor->parentCell ? actor->parentCell->GetbhkWorld() : nullptr;
        castingArtData.AttachNodes();
        AttachLight();
        if (castingArtData.physicsWorld) {
            RunCollisionCommandE(castingArtData.attachedArt.get(), true, true, false);
        }
        Function5c0cd0();
        flags.Set(kCastingArtAttached);
    }
}
