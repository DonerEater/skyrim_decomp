// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x10e2a30 Function10e2a30
// Adapted bodies: none
// Function10e2a30, Node_10e2a30, List_10e2a30: GUESS(low) STANDIN
#include "FreeFunction_10e2a30.h"

// Inserts node at the front of the circular doubly-linked list and updates head_00 (and tail_08 if null).
void Function10e2a30(List_10e2a30* self, Node_10e2a30* node)
{
    if (self->head_00 != nullptr) {
        node->next_08 = self->head_00;
        node->prev_00 = self->head_00->prev_00;
        self->head_00->prev_00->next_08 = node;
        self->head_00->prev_00 = node;
    } else {
        node->prev_00 = node;
        node->next_08 = node;
    }
    self->head_00 = node;
    if (self->tail_08 == nullptr) {
        self->tail_08 = node;
    }
}
