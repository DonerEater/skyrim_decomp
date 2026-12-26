// Source exposure: mixed (community declarations via skyrim_shared/refs/BSPointerHandleLookup.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x450f40 Function450f40
// Adapted bodies: none.
#include "FreeFunction_450f40.h"

// Resolves a target reference and tests whether a point falls within its effective radius.
bool Function450f40(Self_450f40* a_self, const NiPointer<RefObject_450f40>& a_fallbackRef, void* a_target)
{
    AutoMemContext_450f40 memContext(0x73u);
    bool                  result = false;

    NiPointer<RefObject_450f40> ref;
    BSPointerHandleManagerInterface<RefObject_450f40>::GetSmartPointer(a_self->handle, ref);
    if (!ref) {
        ref = a_fallbackRef.get();
    }

    if (ref) {
        float radius = a_self->radius;
        if (!(radius > 0.0f)) {
            radius = g_defaultRadius_20a0280;
            if (ref->AsActor()) {
                radius += GetActorRadius_2ffd70(ref.get());
            }
        }
        result = CheckDistance_449940(ref.get(), a_target, radius);
    }

    return result;
}
