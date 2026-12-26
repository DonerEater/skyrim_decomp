// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5f77a0 Function5f77a0
// Adapted bodies: none
#include "FreeFunction_5f77a0.h"

// Removes the node matching key from the locked list, notifying key or the global manager, and deletes it.
bool Function5f77a0(List_5f77a0* list, Key_5f77a0* key)
{
    bool alreadyDone = CheckKey_5f77a0(key);
    if (alreadyDone) {
        return alreadyDone;
    }

    LockGuard_5f77a0 guard(list->critSec);
    --list->count;
    Node_5f77a0* cur = list->head;
    Node_5f77a0* prev = nullptr;
    while (cur != nullptr) {
        if (cur->key == key) {
            if (cur->payload.ptr00 != nullptr) {
                NotifyKey_5f77a0(cur->key, cur->payload, &list->field08);
            } else {
                NotifyMgr_5f77a0(g_mgr_5f77a0, cur->key);
            }

            if (prev == nullptr) {
                list->head = cur->next;
            } else {
                prev->next = cur->next;
            }
            DeleteNode_5f77a0(cur, 1u);
            return true;
        }
        prev = cur;
        cur = cur->next;
    }
    return false;
}
