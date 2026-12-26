// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; Fallout 4 sibling names and code; New Vegas sibling code; Fallout 3 sibling code; names from the symbol files of sibling builds; merged units).
// Code origin: original reconstruction from the pinned image listing; the order of the steps follows the Fallout 4 sibling
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x77e770 ProcessLists::GetActorTargetinganObject
// CI hash: 0x77e770 ?GetActorTargetinganObject@ProcessLists@@QEAAXIPEAVTESObjectREFR@@AEAV?$BSTArray@V?$BSPointerHandle@VActor@@@@VBSScrapArrayAllocator@@@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_6_f4.cpp:984-1010 is the same function of a later game, ProcessLists::GetActorTargetinganObject (read while drafting; CC0-1.0)
// Adapted bodies: ProcessLists::GetActorTargetinganObject (src/f4staging/f4blk_140f00000_6_f4.cpp:984-1010), momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "ProcessLists_77e770.h"

// Collects the actors, except one, whose current target is the object with the given number. Every process drops the object from its lists.
void ProcessLists::GetActorTargetinganObject(std::uint32_t a_id, TESObjectREFR* a_ignored, ActorHandleScrapArray& a_actors)
{
    TESForm* form = TESForm::LookupByID(a_id);
    for (std::uint32_t level = 0; level < ProcessType::kCount; ++level) {
        ActorHandleArray* handles = allProcesses[level];
        if (handles) {
            for (std::uint32_t i = 0; i < handles->QSize(); ++i) {
                ActorHandle handle = (*handles)[i];
                const ActorRefPtr actor(handle);
                if (actor) {
                    AIProcess* process = actor->currentProcess;
                    if (process) {
                        process->ClearObjectFromAcquireList(a_id);
                        if (form) {
                            process->Function6fee40(form);
                        }
                    }
                    const ObjectRefPtr target(actor->GetCurrentTarget());
                    if (target && target->formID == a_id && a_ignored != actor.get()) {
                        a_actors.Add(handle);
                    }
                }
            }
        }
    }
}
