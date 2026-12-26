// Source exposure: mixed (the pinned image listing and its run-time type information; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5c9af0 AttachLightHitEffectVisitor::Accept
// CI hash: 0x5c9af0 ?Accept@AttachLightHitEffectVisitor@@UEAA?AW4ForEachResult@BSContainer@@PEAVReferenceEffect@@@Z
// Adapted bodies: none
#include "AttachLightHitEffectVisitor_5c9af0.h"

// Keeps the node of an attached effect: the child with the name unk130 of the string table, or the effect's root when there
// is no such child. The excluded node is not kept. Stops once a node is kept. An effect that is not attached clears unk18.
// NOTE: the original looks for the child before it tests the root for null.
BSContainer::ForEachResult AttachLightHitEffectVisitor::Accept(ReferenceEffect* a_effect)
{
    BSContainer::ForEachResult result = BSContainer::ForEachResult::kContinue;
    if (a_effect->GetAttached()) {
        NiAVObject* root = a_effect->GetAttachRoot();
        NiAVObject* const node = root->GetObjectByName(FixedStrings::GetSingleton()->unk130);
        if (node) {
            root = node;
        }
        if (root && root != excluded) {
            found = root;
        }
        result = found ? BSContainer::ForEachResult::kStop : BSContainer::ForEachResult::kContinue;
    } else {
        unk18 = false;
    }
    return result;
}
