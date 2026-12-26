// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; Fallout 4 sibling names and code; New Vegas sibling code; Fallout 3 sibling code; names from the symbol files of sibling builds; merged units).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x782b50 ProcessLists::Function782b50
// CI hash: 0x782b50 ?Function782b50@ProcessLists@@QEAAXPEAVActor@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140f07230.cpp:266-374 resembles this function: NullOutTargetRef of a later game walks the actors in the same way (read while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none.
#include "ProcessLists_782b50.h"

// Makes every actor forget the given one.
void ProcessLists::Function782b50(Actor* a_actor)
{
    for (std::uint32_t level = 0; level < ProcessType::kCount; ++level) {
        ActorHandleArray* const handles = allProcesses[level];
        if (handles) {
            for (std::uint32_t i = 0; i < handles->QSize(); ++i) {
                const ActorRefPtr actor(ReadAt(*handles, i));
                if (actor) {
                    if (actor->Function691aa0()) {
                        actor->Function694720(a_actor);
                    }
                    if (actor->combatController) {
                        actor->combatController->Function5610b0(a_actor);
                    }
                    if (a_actor) {
                        actor->extraList.Function162d80(a_actor->Function687400());
                    }
                }
            }
        }
    }
    if (a_actor) {
        PlayerCharacter* const player = g_player3230778;
        player->extraList.Function162d80(a_actor->Function687400());
    }
}
