// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; Fallout 4 sibling names and code; New Vegas sibling code; Fallout 3 sibling code; names from the symbol files of sibling builds; merged units).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x77cd80 ProcessLists::Function77cd80
// CI hash: 0x77cd80 ?Function77cd80@ProcessLists@@QEAAXXZ
// Adapted bodies: none.
#include "ProcessLists_77cd80.h"

// Lets every actor look for a new package. Then an actor in a cell the world object turns down loses its model, and one without a model is
// attached to a cell the world object accepts.
// NOTE: when a list may have changed, the original goes back to index 0 and then steps on, so the first entry is not looked at again.
void ProcessLists::Function77cd80()
{
    for (std::uint32_t level = 0; level < ProcessType::kCount; ++level) {
        ActorHandleArray* handles = allProcesses[level];
        if (handles) {
            for (std::uint32_t i = 0; i < handles->QSize(); ++i) {
                const ActorRefPtr actor(ReadAt(*handles, i));
                if (actor) {
                    if (actor->currentProcess) {
                        actor->currentProcess->CheckforNewPackage(actor.get(), true);
                    }
                    actor->StopMovement();
                    TESObjectCELL* cell = actor->parentCell;
                    if (cell && cell->IsUnk13()) {
                        if (actor->TryChangeSkyCellActorsProcessLevel()) {
                            i = 0;
                        }
                    } else if (actor->Get3D2() && (!cell || !g_tes32303b8->Function1a2200(cell, false))) {
                        if (actor->lock.TryLock()) {
                            actor->Set3D(nullptr, false);
                            actor->lock.Unlock();
                        }
                    } else if (!actor->Get3D2() && !g_modelLoader219e5e8->IsReferenceQueued(actor.get()) && !actor->IsDisabled() && !actor->IsDeleted()) {
                        if (cell && g_tes32303b8->Function1a2200(cell, true)) {
                            cell->AttachReference(actor.get(), false);
                            actor->Function6790a0();
                            i = 0;
                        }
                    }
                }
            }
        }
    }
}
