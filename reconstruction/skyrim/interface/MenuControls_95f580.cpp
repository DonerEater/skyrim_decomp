// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x95f580 MenuControls::UnregisterHandler
// Adapted bodies: none
#include "MenuControls_95f580.h"

void MenuControls::UnregisterHandler(MenuEventHandler* a_handler)
{
    if (!isProcessing) {
        const std::uint32_t index = handlers.Find(a_handler);
        if (index != BSTArrayBase::kNoIndex) {
            handlers.RemoveFast(index);
        }
    } else {
        a_handler->unk0C = false;
        QueuedReg entry;
        entry.handler = a_handler;
        entry.add = false;
        queuedHandlers.Add(entry);
    }
}
