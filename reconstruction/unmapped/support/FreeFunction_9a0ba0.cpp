// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0x9a0ba0 Function9a0ba0
#include "FreeFunction_9a0ba0.h"

// Marks the cells listed before the target and the current cell, then updates the target's cell.
void Function9a0ba0(std::uint8_t a_flag)
{
    Ref_9a0ba0* target = Target_9a0ba0();

    for (Ref_9a0ba0* ref = g_root_9a0ba0->first; ref && ref != target && ref->GetCell(); ref = ref->GetNext()) {
        if (Child_9a0ba0* child = ref->GetCell()->child) {
            child->Set(true);
        }
    }

    Cell_9a0ba0* current = g_current_9a0ba0;
    if (current && target && current != target->GetCell()) {
        if (current->child) {
            current->child->Set(true);
        }
    }

    std::uint8_t handled = 0;
    g_manager_9a0ba0->Apply(handled, 0);

    if (target && target->GetCell()) {
        Cell_9a0ba0* cell = target->GetCell();
        cell->Update(0, a_flag);
        cell->Refresh();
    }
}
