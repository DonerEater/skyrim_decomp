// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing for 0x7340e0.
// Adapted bodies: none.
// 0x7340e0 Function7340e0

#include "FreeFunction_7340e0.h"

void Function7340e0(List_7340e0* a_self, std::uint32_t a_count, const Arg_7340e0* a_arg)
{
    Node_7340e0* head = a_self->head00;
    while (a_count > 0u) {
        --a_count;
        auto* const node = new Node_7340e0();
        node->InitNode(a_arg);
        node->next00 = head;
        head = node;
    }
    a_self->head00 = head;
}
