// Source exposure: binary-analysis (pinned image listing only; no community or external headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xdfc5a0 Functiondfc5a0
// Adapted bodies: none
#include "FreeFunction_dfc5a0.h"

// Allocates and constructs a replacement resource holder in a_self->slot30, releasing the previous one.
void Functiondfc5a0(Owner_dfc5a0* a_self)
{
    void* const memA = g_globalHeap_dfc5a0->AllocAutoHeap(a_self, sizeof(ObjA_dfc5a0), 0x105u);
    ObjA_dfc5a0* const objA = memA ? new (memA) ObjA_dfc5a0() : nullptr;

    void* const memB = g_globalHeap_dfc5a0->AllocAutoHeap(a_self, sizeof(ObjB_dfc5a0), 0x2u);
    ObjB_dfc5a0* const objB = memB ? new (memB) ObjB_dfc5a0(objA, nullptr) : nullptr;

    void* const memC = g_globalHeap_dfc5a0->AllocAutoHeap(a_self, sizeof(ObjC_dfc5a0), 0x146u);
    ObjC_dfc5a0* const objC = memC ? new (memC) ObjC_dfc5a0(objB) : nullptr;

    ObjC_dfc5a0* const old = a_self->slot30;
    if (old) {
        if (--old->refCount == 0) {
            old->Destroy_df9f10();
            g_globalHeap_dfc5a0->Free(old);
        }
    }
    a_self->slot30 = objC;

    if (objB) {
        objB->Release_d07fb0();
    }
    if (objA) {
        objA->Release_cf3250();
    }
}
