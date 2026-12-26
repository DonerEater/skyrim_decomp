// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; Fallout 4 sibling names and code; New Vegas sibling code; Fallout 3 sibling code; names from the symbol files of sibling builds; merged units).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x77eb20 ProcessLists::NullOutActorsPackage
// CI hash: 0x77eb20 ?NullOutActorsPackage@ProcessLists@@QEAAXPEAVTESPackage@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_6_f4.cpp:1373-1402 is the same function of a later game, ProcessLists::NullOutActorsPackage (read after the draft, to check the name; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none.
#include "ProcessLists_77eb20.h"

// Takes the package away from every actor that follows it.
void ProcessLists::NullOutActorsPackage(TESPackage* a_package)
{
    for (std::uint32_t level = 0; level < ProcessType::kCount; ++level) {
        ActorHandleArray* handles = allProcesses[level];
        if (handles) {
            for (std::uint32_t i = 0; i < handles->QSize(); ++i) {
                const ActorRefPtr actor(ReadAt(*handles, i));
                if (actor && !actor->IsUnk21()) {
                    AIProcess* process = actor->currentProcess;
                    if (process) {
                        TESPackage* running = process->GetPackageThatIsRunning();
                        TESPackage* current = process->currentPackage.package;
                        if (running != current) {
                            const std::int32_t state = actor->Function6af250();
                            if ((state == ProcessType::kHigh || state == ProcessType::kMiddleHigh) && running == a_package) {
                                process->ClearRunOncePackage(actor.get());
                            }
                        }
                        if (current == a_package) {
                            process->ClearCurrentPackage(actor.get());
                            if (!g_object3223e18->IsUnk340Bit1()) {
                                process->CheckforNewPackage(actor.get(), true);
                            }
                        }
                    }
                    if (actor->extraList.GetPackage() == a_package) {
                        actor->extraList.SetPackageExtra(nullptr, 0, ActorHandle(), false, false, false);
                    }
                }
            }
        }
    }
}
