// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; Fallout 4 sibling names and code; New Vegas sibling code; Fallout 3 sibling code; names from the symbol files of sibling builds; merged units).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x77e960 ProcessLists::IsActorTargetingREFinPackage
// CI hash: 0x77e960 ?IsActorTargetingREFinPackage@ProcessLists@@QEAA_NPEBVTESObjectREFR@@H_N@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_6_f4.cpp:1123-1154 is the same function of a later game, ProcessLists::IsActorTargetingREFinPackage (read after the draft, to check the name; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none.
#include "ProcessLists_77e960.h"

// Whether an actor follows a package of the given kind that has the object as its target. For an alarm only guards count.
bool ProcessLists::IsActorTargetingREFinPackage(const TESObjectREFR* a_ref, std::int32_t a_packageType, bool a_onlyHigh)
{
    bool found = false;
    for (std::uint32_t level = 0; level < ProcessType::kCount && !found; ++level) {
        ActorHandleArray* handles = allProcesses[level];
        if (a_onlyHigh) {
            level = ProcessType::kCount;
        }
        if (handles) {
            for (std::uint32_t i = 0; i < handles->QSize() && !found; ++i) {
                ActorHandle handle = (*handles)[i];
                const ActorRefPtr actor(handle);
                if (actor) {
                    TESPackage* package = actor->Function6a15c0();
                    found = package && (actor->IsGuard() || a_packageType != static_cast<std::int32_t>(PACKAGE_PROCEDURE_TYPE::kAlarm)) && ObjectRefPtr(actor->currentProcess->GetTarget()).get() == a_ref && static_cast<std::int32_t>(package->packType) == a_packageType;
                }
            }
        }
    }
    return found;
}
