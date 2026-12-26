// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; through AutoMemContext.h, FO4 PDB names, sibling sources and sibling symbol-file names).
// Code origin: written from the pinned image listing; the release of a handle follows the merged BSPointerHandleManager::FreeHandle.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ReleaseHandle1b6850 from BSPointerHandleManager::FreeHandle (bssystem/BSPointerHandleManager_1c7bb0.cpp) in this repository, no outside source.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1b6850 TESDataHandler::Function1b6850
// CI hash: 0x1b6850 ?Function1b6850@TESDataHandler@@QEAAXXZ
#include "TESDataHandler_1b6850.h"

// Empties the list of bad forms: the handle of a reference is released, any other form is deleted. When the list has forms while
// one global flag is set, it only sets another global flag and leaves the list alone.
void TESDataHandler::Function1b6850()
{
    if (badForms.count != 0 && g_flag21a3802) {
        g_flag332dedb = true;
        return;
    }

    AutoMemContext context(kFormMemContext);
    const bool     wasClearing = clearingData;
    clearingData = true;
    NiTListItem<TESForm*>* position = badForms.head;
    while (position) {
        TESForm* const form = NiTList<TESForm*>::GetNext(position);
        // The community header declares this slot const; making a handle needs a changeable reference.
        TESObjectREFR* const reference = const_cast<TESObjectREFR*>(form->AsReference2());
        if (reference) {
            ObjectRefHandle created;
            ReleaseHandle1b6850(*reference->CreateRefHandle(&created));
        } else {
            delete form;
        }
    }
    badForms.RemoveAll();
    clearingData = wasClearing;
}
