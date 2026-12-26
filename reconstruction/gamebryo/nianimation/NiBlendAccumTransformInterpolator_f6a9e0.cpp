// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community headers; CrashLogger PDB names through gamebryo/nianimation/NiBlendAccumTransformInterpolator_f6a910.h, labelled there; the pinned image listing).
// Code origin: adapted from this project's reconstruction of 0xf6ac50 (unmapped/support/NiBlendAccumTransformInterpolator_f6ac50.cpp).
// Adapted bodies: adapted from this project's reconstruction of 0xf6ac50.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf6a9e0 NiBlendAccumTransformInterpolator::CopyMembers
// CI hash: 0xf6a9e0 ?CopyMembers@NiBlendAccumTransformInterpolator@@QEAAXPEAV1@PEAVNiCloningProcess@@@Z
// NiCloningProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; through the included header
#include "NiBlendAccumTransformInterpolator_f6a9e0.h"

// Copies this interpolator's blend state, per-entry records and accumulated transform into another one.
// NOTE: original assumes that a nonzero count means the allocation succeeded.
void NiBlendAccumTransformInterpolator::CopyMembers(NiBlendAccumTransformInterpolator* a_dest, NiCloningProcess* a_cloning)
{
    NiBlendInterpolator::CopyMembers(a_dest, *a_cloning);
    a_dest->accumItems = new AccumItem[arraySize];
    for (unsigned char i = 0; i < arraySize; ++i) {
        const AccumItem& from = accumItems[i];
        AccumItem& to = a_dest->accumItems[i];
        to.time = from.time;
        to.lastTransform = from.lastTransform;
        to.deltaTransform = from.deltaTransform;
        to.deltaRotation = from.deltaRotation;
    }
    a_dest->accumTransform = accumTransform;
}
