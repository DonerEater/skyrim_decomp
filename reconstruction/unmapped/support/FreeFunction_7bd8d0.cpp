// Source exposure: mixed (community declarations, sibling names and pinned-image handle lookup through skyrim_shared/refs/BSPointerHandleLookup.h; the pinned image listing).
// Code origin: clean-room reconstruction from the pinned image listing; handle lookup types from skyrim_shared/refs/BSPointerHandleLookup.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x7bd8d0 Function7bd8d0
// Adapted bodies: none
#include "FreeFunction_7bd8d0.h"

// Updates the target handle on a_self and computes its expiry timestamp from extra data.
void Function7bd8d0(Self_7bd8d0* a_self, Actor_7bd8d0* a_actor, Target_7bd8d0* a_target)
{
    switch (GetTargetType_7bd8d0_4a3480(a_target)) {
    case 0: {
        Ref_7bd8d0* ref = GetTargetRef_7bd8d0_4a3550(a_target);
        if (!ref || (ref->refCount & BSHandleRefObject::kRefCountMask) != 0) {
            BSPointerHandle<Ref_7bd8d0> handle;
            CreateHandle_7bd8d0_17e640(&handle, ref);
            a_self->handle14 = handle;
            break;
        }
        // fall through to invalid handle assignment
    }
    default:
        a_self->handle14 = g_invalidHandle_7bd8d0_219e55c;
        break;
    case 4:
    case 5:
        if (a_actor->processF8) {
            BSPointerHandle<Ref_7bd8d0> tmpHandle;
            a_self->handle14 = *GetProcessHandle_7bd8d0_6ea950(a_actor->processF8, &tmpHandle);
        }
        break;
    case 6: {
        Ref_7bd8d0* ref = GetActorRef_7bd8d0_302050(a_actor, false);
        if (ref && (ref->refCount & BSHandleRefObject::kRefCountMask) == 0) {
            a_self->handle14 = g_invalidHandle_7bd8d0_219e55c;
        } else {
            BSPointerHandle<Ref_7bd8d0> handle;
            CreateHandle_7bd8d0_17e640(&handle, ref);
            a_self->handle14 = handle;
        }
        break;
    }
    }

    BSPointerHandleSmartPointer<HandleManager17ebe0<Ref_7bd8d0>> ref(a_self->handle14);
    if (ref) {
        if (GetExtraA_7bd8d0_167450(&ref->extraList70, false)) {
            a_self->expiryTime20 = 0;
            float* extraTime = GetExtraTime_7bd8d0_16d980(&ref->extraList70);
            if (extraTime) {
                a_self->expiryTime20 =
                    static_cast<std::uint32_t>(*extraTime * 1000.0f) + g_currentTimeMs_7bd8d0_3275610;
            }
        }
    }
}
