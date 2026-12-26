// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15e7f10 Function15e7f10
// Adapted bodies: none
#include "FreeFunction_15e7f10.h"

// Handles navigation and activation input flags by dispatching the selected item or updating the current index.
void Function15e7f10(Obj15e7f10* a_obj, Input15e7f10* a_input)
{
    const bool activate = a_input->unk18C;
    a_input->unk18C = false;
    if (activate) {
        const std::int32_t index = a_obj->index80;
        if (index >= 0) {
            const std::size_t count = static_cast<std::size_t>(a_obj->end90 - a_obj->begin88);
            if (static_cast<std::size_t>(index) < count) {
                void* const item = a_obj->begin88[index];
                if (item) {
                    InvokeItem15e7f10(item);
                }
            }
        }
        return;
    }

    const bool prev = a_input->unk38;
    a_input->unk38 = false;
    if (prev) {
        const std::int32_t candidate = a_obj->index80 - 1;
        SetIndex15e7f10(a_obj, candidate > 0 ? candidate : 0);
        return;
    }

    const bool next = a_input->unk4C;
    a_input->unk4C = false;
    if (next) {
        const std::int32_t candidate = a_obj->index80 + 1;
        const std::int32_t last = static_cast<std::int32_t>(a_obj->end90 - a_obj->begin88) - 1;
        SetIndex15e7f10(a_obj, candidate < last ? candidate : last);
        return;
    }

    const bool confirm = a_input->unk178;
    a_input->unk178 = false;
    if (confirm && a_obj->unkA0 != 0) {
        a_obj->unk58 = 1;
        if (a_obj->unk140) {
            a_obj->unk140->Slot02();
        }
    }
}
