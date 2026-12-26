// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbe8c20 AnimationFileManagerSingleton::RemoveAnimation
// Adapted bodies: none.
#include "AnimationFileManagerSingleton_be8c20.h"

// Drop an animation: release it when it is the current one, otherwise take it out of the queue;
// when it was not queued, clear the flag at 0x60 of its entry in the list of loaded animations.
void AnimationFileManagerSingleton::RemoveAnimation(LoadedAnimation_be8c20* animation)
{
    if (activeAnimation == animation) {
        if (activeAnimation) {
            LoadedAnimation_be8c20* current = activeAnimation;
            activeAnimation = nullptr;
            Release_bebc80(current);
        }
    } else if (animation) {
        bool found = queue.Remove(animation);
        for (std::uint32_t i = 0; !found && i < animations.size; ++i) {
            LoadedAnimation_be8c20* loaded = animations.data[i];
            if (loaded == animation) {
                loaded->unk60 = false;
                found = true;
            }
        }
    }
}
