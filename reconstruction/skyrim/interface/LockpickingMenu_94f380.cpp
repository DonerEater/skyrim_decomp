// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations and the Fallout 3 sibling via gamebryo/nimain/NiAVObject.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x94f380 LockpickingMenu_94f380::AdvanceAnimations
// Adapted bodies: none.
#include "LockpickingMenu_94f380.h"

// Moves the pick and the lock animations on by one frame, ending each one that has reached its last key,
// and records whether either is still playing.
void LockpickingMenu_94f380::AdvanceAnimations()
{
    NiUpdateData data;
    Sequence_94f380* const pick = currentPickSequence;
    if (pick) {
        data.time = pickKeyTime;
        data.flags = NiUpdateData::kDirty;
        if (data.time >= pick->endKeyTime) {
            currentPickSequence = nullptr;
            pick->Deactivate(0.0f, false);
            OnAnimationFinished(pick);
        } else {
            pickModel->object->UpdateObjectUpwards(data);
            pickKeyTime += g_frameSeconds327560c;
            KeepInRange(pickKeyTime, currentPickSequence->beginKeyTime, currentPickSequence->endKeyTime);
        }
    }

    if (currentLockSequence) {
        data.time = lockKeyTime;
        data.flags = NiUpdateData::kDirty;
        lockpickShiv->object->UpdateObjectUpwards(data);
        Sequence_94f380* const lock = currentLockSequence;
        if (lockKeyTime >= lock->endKeyTime) {
            currentLockSequence = nullptr;
            lock->Deactivate(0.0f, false);
            OnAnimationFinished(lock);
        } else {
            lockKeyTime += g_frameSeconds327560c;
            KeepInRange(lockKeyTime, lock->beginKeyTime, lock->endKeyTime);
        }
    }

    unk11D = currentPickSequence || currentLockSequence;
}
