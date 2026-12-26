// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community headers; sibling game-code names, through bscore/BSTArray_3aa130.h; the Fallout 3 sibling and the Fallout 4 symbol file, through bscore/AutoMemContext.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the array declarations come from reconstruction/bscore/BSTArray_3aa130.h
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x5d92b0 NonActorMagicCaster_5d92b0::AddTarget
// Adapted bodies: none.
#include "NonActorMagicCaster_5d92b0.h"

// Remember a live reference as a target by its handle.
void NonActorMagicCaster_5d92b0::AddTarget(TargetRef_5d92b0* a_ref)
{
    AutoMemContext context(0x5f);
    if (a_ref && (a_ref->refCount & TargetRef_5d92b0::kRefCountMask)) {
        RefHandle_5d92b0 handle;
        CreateRefHandle_17e640(handle, a_ref);
        if (handle.value != g_unk_219e55c) {
            targets.Add(handle);
        }
    }
}
