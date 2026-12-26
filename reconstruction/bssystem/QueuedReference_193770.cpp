// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400e0000_1_f4.cpp:785
// 0x193770 QueuedReference::BackgroundClone
// Adapted bodies: BackgroundClone follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "QueuedReference_193770.h"

// Loads the model of the queued reference on this thread; false when the reference is gone or must not be cloned here.
bool QueuedReference::BackgroundClone()
{
    bool                  cloned = false;
    AutoMemContext        memContext(memoryContext);
    ObjectRefHandlePtr ref(GetRefHandle());
    if (ref && ref->ShouldBackgroundClone()) {
        // NOTE: original asks TESObjectREFR itself for the 3D, not the class of the object, as the cited sibling body does.
        if (g_tes32303b8->CanAttach3D(ref.get()) && !ref->TESObjectREFR::Get3D2()) {
            CreateAnimationGraph(ref);
            spCloned3D = ref->Load3D(true);
            if (spCloned3D) {
                // guess: the loader hands back a reference of its own; the member keeps one
                spCloned3D->DecRefCount();
            }
        }
        cloned = true;
    }
    return cloned;
}
