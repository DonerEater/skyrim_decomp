// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; Fallout 4 sibling names and code; New Vegas sibling code; Fallout 3 sibling code; names from the symbol files of sibling builds; merged units).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x77b2a0 ProcessLists::UpdateFollowerTempList
// CI hash: 0x77b2a0 ?UpdateFollowerTempList@ProcessLists@@QEAAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_4_f4.cpp:176-199 is the same function of a later game, ProcessLists::UpdateFollowerTempList (read after the draft, to check the name; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none.
#include "ProcessLists_77b2a0.h"

// Passes the target of the running package on to the actors whose level changes soon.
// NOTE: the original tests the package only for the first kind of target and reads its radius for the other kind without a test.
void ProcessLists::UpdateFollowerTempList()
{
    for (std::uint32_t i = 0; i < tempShouldMoves.QSize(); ++i) {
        const ObjectRefPtr ref(tempShouldMoves[i]);
        if (ref && ref->IsActor()) {
            Actor* const actor = static_cast<Actor*>(ref.get());
            if (!actor->IsInTempChangeList() && !actor->IsUnk21() && actor->IsProcessMe()) {
                if (actor->currentProcess && actor->currentProcess->GetPackageThatIsRunning()) {
                    const ObjectRefPtr target(actor->GetCurrentPackageTarget());
                    TESPackage* package = actor->currentProcess->GetPackageThatIsRunning();
                    if (target) {
                        if (package && package->packType == PACKAGE_PROCEDURE_TYPE::kEscort) {
                            if (target->IsActor()) {
                                actor->currentProcess->Function6e9350(actor, package);
                            }
                        } else {
                            Actor* targetActor = target->As();
                            if (targetActor && target.get() != g_player3230778) {
                                actor->Function69fea0(targetActor, package->GetPackageRadiusActorToRefTarget(targetActor, false));
                            }
                        }
                    }
                }
            }
        }
    }
}
