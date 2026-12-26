// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x9677d0 RaceSexCamera_9677d0::SetCameraRoot
// CI hash: 0x9677d0 ?SetCameraRoot@RaceSexCamera_9677d0@@QEAAXPEAVNiNode9677d0@@@Z
#include "RaceSexCamera_9677d0.h"

// guess: puts the camera where the node is and turns it the same way; then gives the node the place of the camera, 75 units less in y.
void RaceSexCamera_9677d0::SetCameraRoot(NiNode9677d0* a_root)
{
    const AutoMemContext context(0x46);
    root = a_root;
    if (root.get()) {
        translation = root->worldTranslate;
        rotation.Functionef9250(root->localRotation);
        root->localTranslate = Point9677d0(translation.x, translation.y - 75.0F, translation.z);
    }
}
