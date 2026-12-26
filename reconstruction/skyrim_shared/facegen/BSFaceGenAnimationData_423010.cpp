// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x423010 BSFaceGenAnimationData::Function423010
// CI hash: 0x423010 ?Function423010@BSFaceGenAnimationData@@QEAA_NM@Z
// 0x4230e0 BSFaceGenAnimationData::Function4230e0
// CI hash: 0x4230e0 ?Function4230e0@BSFaceGenAnimationData@@QEAA_NM@Z
// Adapted bodies: none.
#include "BSFaceGenAnimationData_423010.h"

// Moves the first phoneme keyframe forward to the next moment of the spoken line; tells whether its values changed.
bool BSFaceGenAnimationData::Function423010(float a_elapsed)
{
    if (a_elapsed > 0.0f && IsDialogueReady()) {
        LipSynchAnim* anim;
        if (GetDialogueAnim(anim) && anim && anim->phonemeCount != 0) {
            const float time = phoneme1.timer + a_elapsed;
            const bool changed = anim->Function243790(time, phoneme1.values);
            phoneme1.SetTimer(time);
            return changed;
        }
    }
    return false;
}

// The same for the first modifier keyframe.
bool BSFaceGenAnimationData::Function4230e0(float a_elapsed)
{
    if (a_elapsed > 0.0f && IsDialogueReady()) {
        LipSynchAnim* anim;
        if (GetDialogueAnim(anim)) {
            const float time = modifier1.timer + a_elapsed;
            const bool changed = anim->Function243af0(time, modifier1.values);
            modifier1.SetTimer(time);
            return changed;
        }
    }
    return false;
}
