// Recipe: reconstruction/recipes/o2-fpfast.json
// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; Fallout 4 sibling names and code; New Vegas sibling code; Fallout 3 sibling code; names from the symbol files of sibling builds; merged units).
// Code origin: original reconstruction from the pinned image listing; the order of the steps follows the Fallout 4 sibling
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x77be80 ProcessLists::UpdateLowActorBatch
// CI hash: 0x77be80 ?UpdateLowActorBatch@ProcessLists@@QEAAX_N@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f10000_1_f2.cpp:279-341 is the same function of a later game, DoUpdateLowList (read while drafting; CC0-1.0)
// Adapted bodies: ProcessLists::UpdateLowActorBatch (src/f4staging/f4blk_140f10000_1_f2.cpp:279-341), momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "ProcessLists_77be80.h"

// Gives the actors far from the player their turn until the list or, when asked, the time is at its end. Several threads run this together.
void ProcessLists::UpdateLowActorBatch(bool a_checkTime)
{
    ActorRefPtr   actor{ActorHandle()};
    std::uint32_t index;
    while (LowListIndex::Next(index)) {
        if (ActorHandles::Lookup(lowActorHandles[index], actor)) {
            if (!actor->IsInTempChangeList() && !actor->IsUnk21() && actor->IsProcessMe()) {
                AIProcess* const process = actor->currentProcess;
                if (process) {
                    if (actor->IsDisabled() || actor->IsDeleted() || actor->Function6af250() != ProcessType::kLow) {
                        actor->SetInWrongProcessLevel();
                        AddActorToTempChangeList(actor.get());
                    } else {
                        const float delta = LowListIndex::secondsPassed;
                        const bool hasSeconds = std::abs(delta) > 0.0001f;
                        if (hasSeconds || process->IsDueForUpdate(LowListIndex::hour)) {
                            if (process->CheckCombatDelayTimer()) {
                                actor->Process(delta);
                            }
                        }
                    }
                }
            }
        }
        if (a_checkTime) {
            LowListIndex::done = QueryPerformanceCounterTicks() - LowListIndex::startTime > LowListIndex::maxTime;
        }
        if (LowListIndex::done) {
            break;
        }
    }
}
