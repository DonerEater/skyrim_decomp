// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xaa01e0 HkpObj_aa01e0::EnforceConstraints
// Adapted bodies: none
#include "HkpObj_aa01e0.h"

// Locks bone translations to the reference pose and propagates dirty flags down the skeleton.
void HkpObj_aa01e0::EnforceConstraints()
{
    std::int32_t numBones = skeleton->numBones;
    SyncLocalSpace();

    for (std::int32_t i = 0; i < numBones; ++i) {
        if (skeleton->bones[i].lockTranslation != 0) {
            localPose[i].translation = skeleton->referencePose[i].translation;
            boneFlags[i] |= 2u;
            boneFlags[i] |= 4u;
        } else {
            std::int16_t parent = skeleton->parentIndices[i];
            if (parent != -1 && (boneFlags[parent] & 4u) != 0) {
                boneFlags[i] |= 2u;
                boneFlags[i] |= 4u;
            }
        }
    }

    const std::int64_t flagCount = numBoneFlags;
    if (flagCount > 0) {
        std::int64_t i = 0;
        do {
            boneFlags[i] &= ~0x1Cu;
            ++i;
        } while (i < flagCount);
    }
}
