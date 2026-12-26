// Source exposure: mixed (the pinned image listing; CrashLogger PDB names of neighbouring functions; the executable's run-time type information through bhkRagdollController1074980.h; through hkBool.h, sibling declarations; the public Fallout 3 sibling decompilation, the public New Vegas sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xaa08b0 Poseaa08b0::CheckFlags
// CI hash: 0xaa08b0 ?CheckFlags@Poseaa08b0@@QEBA?AUhkBool@@XZ
// Adapted bodies: none.
#include "Poseaa08b0.h"

// Says whether the flags of the bones agree with each other and with the two flags of the whole pose.
hkBool Poseaa08b0::CheckFlags() const
{
    const std::int32_t count = skeleton->boneCount;

    // At least one of a bone's two transforms must be up to date.
    for (std::int32_t i = 0; i < count; i++) {
        if ((boneFlags[i] & kLocalDirty) && (boneFlags[i] & kModelDirty)) {
            return false;
        }
    }

    if (localInSync) {
        for (std::int32_t i = 0; i < count; i++) {
            if (boneFlags[i] & kLocalDirty) {
                return false;
            }
        }
    }

    if (modelInSync) {
        for (std::int32_t i = 0; i < count; i++) {
            if (boneFlags[i] & kModelDirty) {
                return false;
            }
        }
    }

    return true;
}
