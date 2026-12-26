// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xde9a10 Functionde9a10
// Adapted bodies: none
#include "FreeFunction_de9a10.h"

// Accumulates metrics from a_self's tree nodes and hash-set entries into a_counters while holding lock70.
void Functionde9a10(Owner_de9a10* a_self, MetricCounters_de9a10* a_counters)
{
    Locker_de9a10 locker(&a_self->lock70);

    Visitor_de9a10 visitor{ a_counters, a_self };
    for (std::size_t i = 0; i < a_self->itemsCount40; ++i) {
        Node_de9a10* const node = a_self->items38[i];
        AccumulateMetric_debb00(visitor.owner08, node->key10, node->end20 - node->start18, visitor.counters00);
        for (std::size_t j = 0; j < node->childCount38; ++j) {
            node->children30[j]->Visit_de6330(&visitor);
        }
    }

    for (HashIter_de9a10 it = a_self->entries10.Begin(); !it.IsEnd(); it.Next()) {
        const Entry_de9a10& entry = it.Entry();
        AccumulateMetric_debb00(a_self, entry.key18, entry.delta28, a_counters);
    }
}
