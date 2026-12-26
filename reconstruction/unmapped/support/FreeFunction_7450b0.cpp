// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0x7450b0 Function7450b0
#include "FreeFunction_7450b0.h"

// Detaches a_self from its current cell and 3D scene node, then triggers a memory-level purge when a_cell lacks 3D.
void Function7450b0(Actor_7450b0* a_self, Cell_7450b0* a_cell)
{
    if (a_cell != nullptr && a_cell->GetCell3D() != nullptr) {
        return;
    }

    Cell_7450b0* const oldCell = a_self->cell60;
    if (oldCell != nullptr) {
        oldCell->DetachActor(g_player_7450b0);
        a_self->cell60 = oldCell;
        g_tes_7450b0->NotifyDetach();
        a_self->cell60 = nullptr;
    }

    Node_7450b0* const node = a_self->Get3D(true);
    if (node != nullptr) {
        SubNode_7450b0* const sub = node->GetSub();
        if (sub != nullptr && sub->handler30 != nullptr) {
            sub->handler30->OnDetach(node);
        }
    }

    static SyncObj_7450b0 s_sync;
    std::uint64_t         token;
    s_sync.BeginFree(&token, false, true);
    g_tes_7450b0->Purge(false, true);
    s_sync.Update();
    s_sync.EndFree(&token);
}
