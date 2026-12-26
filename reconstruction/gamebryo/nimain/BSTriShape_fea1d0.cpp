// Source exposure: mixed (binary-analysis of the pinned image listing and its run-time type information; community headers; CrashLogger PDB names; sibling sources through the included NiAVObject_193770.h and BSPointerHandle_2e7400.h).
// Code origin: original reconstruction from the pinned image listing; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xfea1d0 BSTriShape::Functionfea1d0
// Adapted bodies: none
#include "BSTriShape_fea1d0.h"

// Gives a skinned shape its own copy of the skin and of the skin's partitions, then works on that copy;
// a shape without partitions is handed to another function. guess: what the two callees do is not known.
bool BSTriShape::Functionfea1d0(void* a_arg1, float a_arg2)
{
    NiSkinInstance* const skin = skinInstance.get();
    if (skin && skin->skinPartition) {
        NiPointer<NiObject>        copy;
        NiPointer<NiSkinPartition> partition;
        skin->skinPartition->CreateDeepCopy(copy);
        partition = static_cast<NiSkinPartition*>(copy.get());

        skinInstance = static_cast<NiSkinInstance*>(skin->Clone());
        // NOTE: original, the copy is used without a null check
        skinInstance->skinPartition = partition;
        return Functionfea5d0(a_arg1, a_arg2, kAll);
    }
    return Functionfea340(a_arg1, a_arg2);
}
