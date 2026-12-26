// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0xdcc2c0 Functiondcc2c0
#include "FreeFunction_dcc2c0.h"

// Marks base references and updates GC flags on all nodes in table70, moving flagged nodes to a_collector->list58.
void Functiondcc2c0(BaseObj_dcc2c0* a_self, Collector_dcc2c0* a_collector)
{
    MarkBase_dcc2c0(a_self, a_collector);

    for (TableIter_dcc2c0 it = a_self->table70.Begin(); !it.IsEnd(); it.Advance()) {
        GcNode_dcc2c0* const node = it.table->data00->entries10[it.index].node18;
        ++node->flags10;
        if ((node->flags10 & kMarkMask_dcc2c0) != 0) {
            node->flags10 &= ~kMarkMask_dcc2c0;
            if (TestBit_dcc2c0(node->flags10, kFlagBit_dcc2c0)) {
                node->Unlink();
                node->prev18 = a_collector->list58->head08->prev18;
                node->next08 = a_collector->list58->head08;
                a_collector->list58->head08->prev18 = node;
                a_collector->list58->head08 = node;
            }
        }
    }
}
