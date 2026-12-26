// Source exposure: mixed (the pinned image listing, its RTTI and its reflection data; through the included headers, CommonLibSSE-NG declarations and CrashLogger PDB names; a Fallout 4 sibling declaration through hkbEventQueue.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xbb6790 BSDirectAtModifier::Update
// CI hash: 0xbb6790 ?Update@BSDirectAtModifier@@QEAAXAEBVhkbContext@@M@Z
// Adapted bodies: none.
#include "BSDirectAtModifier_bb6790.h"

// Asks the game for the place to look at and lists the bones that turn towards it.
void BSDirectAtModifier::Update(const hkbContext& a_context, float a_timestep)
{
    hasTarget = directAtTarget;
    timeStep = a_timestep;
    if (g_directAtModifierInterface3267360) {
        g_directAtModifierInterface3267360->FindTarget(a_context, &hasTarget, &directAtTargetLocation, userInfo);
    }
    if (const hkaSkeleton* const skeleton = a_context.character->setup->animationSkeleton) {
        boneChainIndices._size = 0;
        GetBoneChain(skeleton, startBoneIndex, endBoneIndex, boneChainIndices);
    }
}
