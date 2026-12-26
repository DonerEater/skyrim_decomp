// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xaa0950 PoseValidator_aa0950::CheckValidity
// Adapted bodies: none
#include "PoseValidator_aa0950.h"

// Checks that every bone has at least one clean space and finite transforms.
Bool_aa0950 PoseValidator_aa0950::CheckValidity() const
{
    std::int32_t count = skeleton->numBones;
    for (std::int32_t i = 0; i < count; ++i) {
        std::uint32_t flags = boneFlags[i];
        if ((flags & 0x3) == 0x3) {
            return Bool_aa0950(false);
        }
        if ((flags & 0x2) == 0 && !modelPose[i].IsFinite().value) {
            return Bool_aa0950(false);
        }
        if ((boneFlags[i] & 0x1) == 0 && !localPose[i].IsFinite().value) {
            return Bool_aa0950(false);
        }
    }
    return Bool_aa0950(true);
}
