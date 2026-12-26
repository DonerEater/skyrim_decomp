// Source exposure: mixed (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe14680 Functione14680
// Adapted bodies: none
#include "FreeFunction_e14680.h"

// Locks the queue, pops the head node if present, sets the event of that node, and unlocks the queue.
void Functione14680(QueueHolder_e14680* a_holder)
{
    QueueState_e14680* const queue = a_holder->queue;
    EnterCriticalSection(queue);
    QueueNode_e14680* const node = queue->head;
    if (node) {
        QueueNode_e14680* const next = node->next;
        if (next) {
            queue->head = next;
            next->prev = nullptr;
        } else {
            queue->head = nullptr;
            queue->tail = nullptr;
        }
        SetEvent(node->handle);
    }
    LeaveCriticalSection(queue);
}
