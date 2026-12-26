// Source exposure: binary-analysis (reconstructed from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa240a0 Functiona240a0
// Adapted bodies: none
#include "FreeFunction_a240a0.h"

// Teleports the player to target or logs a VM error if target is null.
void Functiona240a0(Vm_a240a0* vm, std::uint32_t stackID, void* unusedSelf, Ref_a240a0* target)
{
    (void)unusedSelf;
    if (target) {
        TeleportParams_a240a0 params;
        params.pos10 = target->pos54;
        params.rot1C = target->rot48;

        Cell_a240a0* cell = target->cell60;
        params.cell08 = cell;
        if (!cell || (cell->flags40 & 1) == 0) {
            params.cell08 = nullptr;
            params.worldSpace00 = target->GetWorldSpace();
        }

        std::uint32_t handle;
        params.handle3C = *target->CreateRefHandle(&handle);
        params.flag41 = false;
        g_player_a240a0->RequestTeleport(&params);
    } else {
        vm->LogError(g_errMsg_a240a0, stackID, 2);
    }
}
