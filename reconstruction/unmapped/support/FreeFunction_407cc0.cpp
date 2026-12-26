// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x407cc0 Function407cc0
#include "FreeFunction_407cc0.h"

namespace
{
    // Walks the linked list for a node matching a_key.
    inline ListNode_407cc0* FindNode(ListNode_407cc0* a_head, Key_407cc0 a_key)
    {
        ListNode_407cc0* node = a_head;
        while (node != nullptr) {
            if (node->key20 == a_key.value00) {
                break;
            }
            node = node->next10;
        }
        return node;
    }
}

// Checks whether the object referenced by a_handle appears in the entry list for a_key.
bool Function407cc0(Manager_407cc0* a_self, const RefHandle_407cc0* a_handle, const Key_407cc0* a_key)
{
    ListNode_407cc0* const node = FindNode(a_self->head30, *a_key);
    if (node != nullptr) {
        const RefHandle_407cc0 handle = *a_handle;
        RefSmartPtr_407cc0     ref(handle);
        if (ref) {
            const std::uint32_t formID = RefSmartPtr_407cc0(handle)->formID14;
            for (std::int32_t i = 0; i < node->count30; ++i) {
                if (formID == node->entries28[i].formID00) {
                    return true;
                }
            }
        }
    }

    return false;
}
