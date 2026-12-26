// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; the merged header bscore/AutoMemContext.h).
// Code origin: original reconstruction from the pinned image listing; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x656c50 Main::sub_1405B1650
// Adapted bodies: none
#include "Main_656c50.h"

namespace
{
    constexpr std::uint32_t kMemoryContext = 70;
    constexpr std::uint32_t kMode = 14;
}

// Runs the callee in mode 14 when the player is in a cell and has a 3D object, with a flag of the
// game object raised meanwhile. Returns whether it ran; a global flag is set when it did.
bool Main::sub_1405B1650()
{
    AutoMemContext context(kMemoryContext);
    bool           done = false;
    if (g_player3230778->GetParentCell() && g_player3230778->Get3D2()) {
        unk1D8 = true;
        sub_1405B1710(kMode);
        done = true;
        g_flag32303b2 = true;
        unk1D8 = false;
    }
    return done;
}
