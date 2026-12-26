// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x10e29a0 Function10e29a0
// Adapted bodies: none
// Function10e29a0, Node_10e29a0, List_10e29a0: GUESS(low) STANDIN
#include "FreeFunction_10e29a0.h"

// Unlinks node from the circular doubly-linked list and updates head_00 and tail_08.
void Function10e29a0(List_10e29a0* self, Node_10e29a0* node)
{
    Node_10e29a0* next = node->next_08;
    if (next == node) {
        self->head_00 = nullptr;
        self->tail_08 = nullptr;
        node->prev_00 = nullptr;
        node->next_08 = nullptr;
        return;
    }
    if (node == self->tail_08) {
        self->tail_08 = nullptr;
    }
    if (node == self->head_00) {
        self->head_00 = next;
    }
    next->prev_00 = node->prev_00;
    node->prev_00->next_08 = next;
    node->prev_00 = nullptr;
    node->next_08 = nullptr;
}
