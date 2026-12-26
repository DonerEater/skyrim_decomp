// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources of the included shared headers).
// Code origin: adapted from the cited sibling body; layout, slots and the end of the function come from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c70000_5_f4.cpp:382
// 0x5d78f0 ModelReferenceEffect::AttachHitEffectArt
// Adapted bodies: ModelReferenceEffect::AttachHitEffectArt
#include "ModelReferenceEffect_5d78f0.h"

// Fills in where the art of the hit effect goes and what it collides with, then attaches it; false when there is no place for it.
bool ModelReferenceEffect::AttachHitEffectArt()
{
    bool        attached = false;
    Actor*      actor = GetTargetActor();
    NiAVObject* attachRoot = nullptr;
    if (controller) {
        attachRoot = controller->GetAttachRoot();
    }
    if (!attachRoot && actor) {
        attachRoot = actor->GetCurrent3D();
    }
    if (attachRoot) {
        hitEffectArtData.actorRace = actor ? actor->race : nullptr;
        // NOTE: original, as the cited sibling: goes through a counted pointer of its own
        hitEffectArtData.attachedArt = NiPointer<NiNode>(artObject3D->AsNode());

        NiNode* targetNode = attachRoot->AsNode();
        if (!targetNode) {
            targetNode = attachRoot->parent;
        }
        hitEffectArtData.SetAttachRoot(targetNode);

        hitEffectArtData.physicsWorld = actor && actor->parentCell ? actor->parentCell->GetbhkWorld() : nullptr;
        if (actor) {
            hitEffectArtData.collisionFilter = actor->GetCollisionFilterInfo().GetGroup();
        }

        attached = hitEffectArtData.AttachNodes();
        if (hitEffectArtData.physicsWorld) {
            RunCollisionCommandE(hitEffectArtData.attachedArt, true, true, false);
        }
    }
    return attached;
}
