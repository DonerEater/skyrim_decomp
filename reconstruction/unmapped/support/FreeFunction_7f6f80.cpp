// Source exposure: mixed (the pinned image listing; community declarations through skyrim_shared/refs/BSPointerHandleLookup.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x7f6f80 Function7f6f80
#include "FreeFunction_7f6f80.h"

// Resolves a handle reference, verifies its 3D bone count or logs a mismatch, and acquires a reference to the indexed bone.
void Function7f6f80(Host_7f6f80* a_host)
{
    if (a_host->savedCount != 0 && a_host->boneIndex != -1) {
        BSPointerHandleSmartPointer<HandleManager17ebe0<Ref_7f6f80>> ref(a_host->handle);
        if (ref.get() != nullptr) {
            std::int16_t count = ref->Get3D()->GetCount();
            if (a_host->savedCount != count) {
                const std::uint32_t formID = ref->formID;
                LogMismatch_7f6f80(g_logFormat_7f6f80, ref->GetName(), formID, a_host->savedCount, count);
            } else if (a_host->boneIndex != -1) {
                HkObj_7f6f80* obj = ref->Get3D()->GetBone(a_host->boneIndex);
                a_host->node20 = obj;
                if (obj != nullptr) {
                    obj->AddReference();
                }
            }
        }
    }
}
