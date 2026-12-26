// Source exposure: mixed (the pinned image listing; included bscore/BSTArray_ce0a20.h and skyrim_shared/refs/BSPointerHandleLookup.h sources).
// Code origin: original reconstruction from the pinned image listing; array and pointer-handle templates from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9943e0 Function9943e0
// Adapted bodies: none in this file; bscore/BSTArray_ce0a20.h and skyrim_shared/refs/BSPointerHandleLookup.h disclose their own.
#include "FreeFunction_9943e0.h"

// Searches markers00 for the handle matching a_target and updates camera302A0 to its position.
void Function9943e0(Owner_9943e0* a_self, const NiPointer<Ref_9943e0>* a_target)
{
    BSPointerHandle<Ref_9943e0> handle{ 0 };
    bool                        found = false;
    for (BSTArray<Marker_9943e0, BSTArrayHeapAllocator>::Iterator it = a_self->markers00.Begin();
         !found && it != a_self->markers00.End();
         ++it) {
        handle = (*it).handle08;
        BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Ref_9943e0>> ref(handle);
        if (ref.get() == a_target->get()) {
            const Point3_9943e0 pos(a_target->get()->pos54);
            a_self->camera302A0.SetPos(pos);
            found = true;
        }
    }
}
