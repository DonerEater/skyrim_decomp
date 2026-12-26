// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd1abd0 Functiond1abd0
// Adapted bodies: none
#include "FreeFunction_d1abd0.h"

// Restores references for all hash-table entries, relinks the optional GC node before the collector root, and restores two member values.
void Functiond1abd0(Owner_d1abd0* a_self, Collector_d1abd0* a_collector)
{
    for (HashTable_d1abd0::Iterator it = a_self->hash20.Begin(); !it.IsEnd(); ++it) {
        RestoreValue_d0b670(it.Value(), a_collector);
    }

    GCNode_d1abd0* node = a_self->node28;
    if (node) {
        std::uint32_t rc = node->refCount10 + 1u;
        node->refCount10 = rc;
        if (rc & 0x70000000u) {
            rc &= 0x8FFFFFFFu;
            node->refCount10 = rc;
            if (GCNode_d1abd0::InRing(rc)) {
                node->prev18->next08 = node->next08;
                node->next08->prev18 = node->prev18;
                node->prev18 = a_collector->root58->next08->prev18;
                node->next08 = a_collector->root58->next08;
                a_collector->root58->next08->prev18 = node;
                a_collector->root58->next08 = node;
            }
        }
    }

    RestoreValue_d0b670(&a_self->val48, a_collector);
    RestoreValue_d0b670(&a_self->val68, a_collector);
}
