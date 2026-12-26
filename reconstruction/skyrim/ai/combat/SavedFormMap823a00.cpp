// Source exposure: mixed (the pinned image listing; community headers and the public Fallout 4 sibling decompilation through the included headers; CrashLogger names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x823a00 SavedFormMap823a00::SaveGame
// CI hash: 0x823a00 ?SaveGame@SavedFormMap823a00@@QEAAXPEAVBGSSaveGameBuffer@@@Z
// Adapted bodies: none.
#include "SavedFormMap823a00.h"

// Guess: writes the number of entries, then the form and the value of each.
void SavedFormMap823a00::SaveGame(BGSSaveGameBuffer* a_buffer)
{
    a_buffer->SaveVariable(map.GetSize());
    for (BSTScatterTable3d2b80<TESForm*, std::uint32_t>::Iterator it = map.begin(); it != map.end(); ++it) {
        TESForm*      form;
        std::uint32_t value;
        it.GetItem(form, value);
        a_buffer->SaveForm(form, 0);
        a_buffer->SaveValue(value);
    }
}
