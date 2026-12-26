// Source exposure: mixed (community headers; this project's unit for 0xd81970; the pinned image listing).
// Code origin: the resize and the destruction of a range are adapted from the cited community bodies; the append is original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: ResizeNoConstruct and DestroyRange, from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT), under include/RE/G/: GArrayDataBase.h:82 and GConstructorMov.h:54 (DestructArray)
// 0xd6cc80 Functiond6cc80
// CI hash: 0xd6cc80 ?Functiond6cc80@@YAXPEAUArray_d6cc80@@PEBUHandle_d6cc80@@@Z
#include "FreeFunction_d6cc80.h"

// guess: appends a copy of the handle to the array and counts the new holder.
void Functiond6cc80(Array_d6cc80* self, const Handle_d6cc80* value)
{
    ResizeNoConstruct_d6cc80(self, self->size + 1);
    Handle_d6cc80* slot = &self->data[self->size - 1];
    slot->ptr = value->ptr;
    ++slot->ptr->refCount;
}
