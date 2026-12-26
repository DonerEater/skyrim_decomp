// Source exposure: mixed (community declarations via skyrim_shared/refs/BSPointerHandleLookup.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4a6380 Function4a6380
// Adapted bodies: none.
#include "FreeFunction_4a6380.h"

// Serializes a package target's type, extra field, and payload according to its target kind.
void Function4a6380(const Target_4a6380* a_self, SaveBuffer_4a6380* a_buf)
{
    a_buf->SaveDataEndian(&a_self->type, 1, 1, 0);
    a_buf->SaveDataEndian(&a_self->field10, 4, 4, 0);

    switch (a_self->type) {
    case 0:
        a_buf->SaveForm(RefPtr_4a6380(BSPointerHandle<RefObject_4a6380>(a_self->handle)).get(), 0);
        break;
    case 1:
        a_buf->SaveForm(a_self->form, 0);
        break;
    case 2:
        a_buf->SaveDataEndian(&a_self->value, 4, 4, 0);
        break;
    case 3:
        a_buf->SaveForm(a_self->form, 0);
        break;
    case 4:
        a_buf->SaveDataEndian(&a_self->value, 4, 4, 0);
        break;
    case 5:
        a_buf->SaveDataEndian(&a_self->value, 4, 4, 0);
        break;
    default:
        break;
    }
}
