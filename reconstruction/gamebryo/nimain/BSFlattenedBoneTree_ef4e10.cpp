// Source exposure: mixed (CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xef4e10 BSFlattenedBoneTree::BindSkin
// Adapted bodies: none
#include "BSFlattenedBoneTree_ef4e10.h"

// Point a cloned skin at this tree: each bone the source skin names is replaced by the transform of
// the matching flattened bone, or of its scene object when it still has one.
void BSFlattenedBoneTree::BindSkin(NiSkinInstance* a_skin, const NiSkinInstance* a_source) const
{
    if (a_skin && a_source && a_skin->skinData == a_source->skinData) {
        NiAVObject** bones = a_source->bones;
        if (bones) {
            const std::uint32_t count = a_source->skinData->boneCount;
            for (std::uint32_t i = 0; i < count; ++i) {
                if (bones[i]) {
                    const std::int32_t index = FindBone(bones[i]->name);
                    if (index >= 0) {
                        BoneEntry& entry = boneEntries[index];
                        NiAVObject* node = entry.node;
                        a_skin->bones[i] = nullptr;
                        a_skin->boneWorldTransforms[i] = node ? &node->local : &entry.local;
                    }
                }
            }
        }
    }
}
