// Source exposure: mixed (the pinned image listing; through hkaRagdollInstance_bf34e0.h and the headers it includes, the image's run-time type information, community declarations, CrashLogger PDB names, 2013 linker map names and names from the public sibling decompilations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LockTranslations, HasValidBones, BoneList_bf2cf0, indices, boneCount, count, unk00, a_exceptRoot, a_skeleton, a_list: GUESS(low)
// hkaSkeleton, hkArray, hkBool, hkReferencedObject: from bshavok/hkaRagdollInstance_bf34e0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkaRagdollInstance_bf34e0.h"

// Something that names bones of a skeleton by their numbers.
struct BoneList_bf2cf0
{
    std::uint64_t         unk00[4];  // 00
    hkArray<std::int16_t> indices;   // 20
};
static_assert(offsetof(BoneList_bf2cf0, indices) == 0x20, "BoneList_bf2cf0::indices offset");

// Forbids the bones to move against their parents.
// NOTE: original quirk: with a_exceptRoot every bone whose parent is not above 0 stays free, so the children of bone 0 too.
void LockTranslations(hkaSkeleton& a_skeleton, hkBool a_exceptRoot);  // compared: 0xbf24e0

// Whether every number in the list is that of a bone.
hkBool HasValidBones(const hkaSkeleton& a_skeleton, const BoneList_bf2cf0& a_list);  // compared: 0xbf2cf0
