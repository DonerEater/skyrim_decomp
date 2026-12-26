// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; Fallout 4 sibling names and code; New Vegas sibling code; Fallout 3 sibling code; names from the symbol files of sibling builds; merged units).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7811d0 ProcessLists::GetAlarmRunningOnPlayer
// CI hash: 0x7811d0 ?GetAlarmRunningOnPlayer@ProcessLists@@QEAA_NXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_9_f4.cpp:559-593 is the same function of a later game, ProcessLists::GetAlarmRunningOnPlayer (read after the draft, to check the name; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none.
#include "ProcessLists_7811d0.h"

// Whether a guard in any of the lists is alarmed.
bool ProcessLists::GetAlarmRunningOnPlayer()
{
    bool running = false;
    for (std::uint32_t level = 0; level < ProcessType::kCount; ++level) {
        ActorHandleArray* handles = allProcesses[level];
        if (handles) {
            for (std::uint32_t i = 0; i < handles->QSize(); ++i) {
                const ActorRefPtr actor(ReadAt(*handles, i));
                if (actor && actor->IsGuard() && actor->IsAlarmed()) {
                    running = true;
                    break;
                }
            }
        }
    }
    return running;
}
