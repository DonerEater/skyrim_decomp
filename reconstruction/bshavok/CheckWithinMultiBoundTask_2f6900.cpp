// Source exposure: mixed (the pinned image listing and its run-time type information; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2f6900 CheckWithinMultiBoundTask::Run2f6900
// CI hash: 0x2f6900 ?Run2f6900@CheckWithinMultiBoundTask@@UEAAXXZ
// Adapted bodies: none
#include "CheckWithinMultiBoundTask_2f6900.h"

// Stores in unk30 whether the check passes. It runs only for a fade node that belongs to a reference, and only while the
// reference of the handle has its 3D.
// NOTE: the original does not test the reference of the handle before it uses it.
void CheckWithinMultiBoundTask::Run2f6900()
{
    if (unk20) {
        BSFadeNode* const                                                         node = unk20->AsFadeNode();
        const BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>> reference(unk18);
        if (node && reference->Get3D2()) {
            const ReferenceHolder2f6900 owner(node->userData);
            if (owner) {
                bool flag = true;
                unk30 = Function301930(unk20, unk28, &flag, true);
            }
        }
    }
}
