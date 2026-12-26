// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1059220 Function1059220
// Adapted bodies: none
#include "FreeFunction_1059220.h"

#include <intrin.h>
#include <new>

namespace
{
    struct NiPtr_1059220
    {
        NiObj_1059220* ptr00;

        inline explicit NiPtr_1059220(NiObj_1059220* a_obj) :
            ptr00(a_obj)
        {
            if (ptr00) {
                // Increment the appended object's reference count atomically.
                _InterlockedIncrement(&ptr00->refCount08);
            }
        }
    };

    // Walks the NiRTTI inheritance chain to check whether a_obj derives from a_rtti.
    inline bool IsKindOf_1059220(NiObj_1059220* a_obj, const NiRTTI_1059220* a_rtti)
    {
        for (const NiRTTI_1059220* cur = a_obj->Vfunc02(); cur; cur = cur->base08) {
            if (cur == a_rtti) {
                return true;
            }
        }
        return false;
    }
}

// Appends a_obj to the owner's array under memory context 0x33 if its RTTI matches either target type.
void Function1059220(Owner_1059220* a_self, NiObj_1059220* a_obj)
{
    ScopedCtx_1059220 ctx(0x33u);
    if (a_obj && (IsKindOf_1059220(a_obj, &g_rttiA_1059220) || IsKindOf_1059220(a_obj, &g_rttiB_1059220))) {
        Array_1059220* arr = &a_self->arr28;
        uint32_t       idx = Functionce0a20(&arr->size10, HeapFunctor_1059220(arr), arr->cap08, sizeof(NiObj_1059220*));
        if (idx != ~0u) {
            NiObj_1059220** data = arr->data00;
            new (data + idx) NiPtr_1059220(a_obj);
        }
    }
}
