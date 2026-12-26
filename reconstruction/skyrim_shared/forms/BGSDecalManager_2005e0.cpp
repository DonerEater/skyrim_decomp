// Source exposure: mixed (community declarations; sibling sources; the pinned image listing).
// Code origin: BGSDecalManager::UpdateDecalEmitters adapted from the cited sibling bodies and corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2005e0 BGSDecalManager::UpdateDecalEmitters
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/bgsdecalmanager.cpp:1425
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140184800.cpp:224 (the later form of the emitter update)
// Adapted bodies: BGSDecalManager::UpdateDecalEmitters from the cited siblings
#include "BGSDecalManager_2005e0.h"

// Updates every decal emitter and deletes the ones that have finished.
void BGSDecalManager::UpdateDecalEmitters()
{
    BSTArrayIterator<BGSDecalEmitter*> it = decalEmitters.QBegin();
    while (it != decalEmitters.QEnd()) {
        BGSDecalEmitter* const emitter = *it;
        // NOTE: original; a null entry would keep the walk at the same position
        if (emitter) {
            emitter->Update();
            if (emitter->unk04) {
                it = decalEmitters.RemoveFast(it, 1);
                delete emitter;
            } else {
                ++it;
            }
        }
    }
}
