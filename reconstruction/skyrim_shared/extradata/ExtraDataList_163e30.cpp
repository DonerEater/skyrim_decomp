// Source exposure: mixed (community declarations; CrashLogger PDB names; merged units; sibling sources; the pinned image listing and its run-time type information; the sources of the included shared headers).
// Code origin: drafted from the pinned image listing before the cited sibling bodies were read; the shape follows SetSoundHandle in the merged ExtraDataList_160da0.h.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140080000_a_f4.cpp:475
// Adapted bodies: ExtraDataList::SetHeadingTargetRefHandle, after reconstruction/skyrim_shared/extradata/ExtraDataList_160da0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x163e30 ExtraDataList::SetHeadingTargetRefHandle
#include "ExtraDataList_163e30.h"

// Stores the reference an actor turns its head to; a handle that names nothing removes the record.
void ExtraDataList::SetHeadingTargetRefHandle(const ObjectRefHandle& a_target)
{
    AutoMemContext      context(kExtraDataContext);
    BSWriteLockGuard    guard(_lock);
    ExtraHeadingTarget* extra = static_cast<ExtraHeadingTarget*>(GetByType(ExtraDataType::kHeadingTarget));
    ObjectRefHandlePtr17ebe0 targetRef(a_target);
    if (targetRef) {
        if (extra) {
            extra->target = a_target;
        } else {
            Add(new ExtraHeadingTarget(a_target));
        }
        targetRef->Function2e4920(true);
    } else if (extra) {
        Remove(extra, true);
    }
}
