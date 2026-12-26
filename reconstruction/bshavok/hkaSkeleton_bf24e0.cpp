// Source exposure: mixed (the pinned image listing; through hkaRagdollInstance_bf34e0.h and the headers it includes, the image's run-time type information, community declarations, CrashLogger PDB names, 2013 linker map names and names from the public sibling decompilations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xbf24e0 LockTranslations
// 0xbf2cf0 HasValidBones
// Adapted bodies: none
#include "hkaSkeleton_bf24e0.h"

// Never unlocks a bone.
void LockTranslations(hkaSkeleton& a_skeleton, hkBool a_exceptRoot)
{
    const std::int32_t boneCount = a_skeleton.bones._size;
    for (std::int32_t i = 0; i < boneCount; i++) {
        if (a_skeleton.parentIndices._data[i] > 0 || !a_exceptRoot) {
            a_skeleton.bones._data[i].lockTranslation = true;
        }
    }
}

// An empty list is valid.
hkBool HasValidBones(const hkaSkeleton& a_skeleton, const BoneList_bf2cf0& a_list)
{
    const std::int32_t count = a_list.indices._size;
    for (std::int32_t i = 0; i < count; i++) {
        if (a_list.indices._data[i] < 0 || a_list.indices._data[i] >= a_skeleton.bones._size) {
            return false;
        }
    }
    return true;
}
