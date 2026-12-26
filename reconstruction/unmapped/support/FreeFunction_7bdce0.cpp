// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSHandleRefObject, BSPointerHandle, BSPointerHandleSmartPointer, HandleManager17ebe0, NiPointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// 0x7bdce0 Function7bdce0
// Adapted bodies: none
#include "FreeFunction_7bdce0.h"

/// Redirect the stored object handle to a related reference when valid, resetting the cached index.
bool Function7bdce0(Obj_7bdce0* self)
{
    RefPtr_7bdce0 ref(self->handle14);
    RefObj_7bdce0* raw = ref.get();
    if (raw) {
        const std::uint32_t idx = self->index20;
        if (idx != 0xFFFFFFFFu && g_limit_7bdce0 > idx) {
            RefObj_7bdce0* other = ResolveRelated_7bdce0(&raw->sub70, 0);
            if (other && other != raw) {
                if ((other->refCount & BSHandleRefObject::kRefCountMask) == 0) {
                    self->handle14 = g_nullHandle_7bdce0;
                } else {
                    BSPointerHandle<RefObj_7bdce0> newHandle;
                    CreateRefHandle_7bdce0(&newHandle, other);
                    self->handle14 = newHandle;
                }
                self->index20 = 0xFFFFFFFFu;
                return true;
            }
        }
    }

    return false;
}
