// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5fcf60 Function5fcf60
// Adapted bodies: none

#include "FreeFunction_5fcf60.h"

// Allocates a Node_5fcf60 from the global memory manager, initializes its kind, string, and
// userdata fields, and appends the new node to the tail of the singly linked list at *listHead.
Node_5fcf60* Function5fcf60(
    std::uint32_t kind, const char* text, void* userdata, Node_5fcf60** listHead) {
    Node_5fcf60* node = new Node_5fcf60(kind, text, userdata);
    Node_5fcf60* cursor = *listHead;
    if (cursor == nullptr) {
        *listHead = node;
    } else {
        while (cursor->next != nullptr) {
            cursor = cursor->next;
        }
        cursor->next = node;
    }
    return node;
}
