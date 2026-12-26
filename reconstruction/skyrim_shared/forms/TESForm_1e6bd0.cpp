// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via bscore/BSReadWriteLock.h; the Fallout 3 sibling and the Fallout 4 symbol file, through the shared header bscore/AutoMemContext.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1e6bd0 TESForm_1e6bd0::SetFormID
// Adapted bodies: none.
#include "TESForm_1e6bd0.h"

// Gives the form a new identifier and moves its entry in the identifier table; temporary forms only change the field.
void TESForm_1e6bd0::SetFormID(std::uint32_t a_id, bool a_updateFile)
{
    AutoMemContext context(kMemoryContext);
    if (a_id == id) {
        return;
    }
    if (!IsTemporary()) {
        TESForm_1e6bd0* form = nullptr;
        if (id) {
            BSWriteLockGuard lock(g_unk_21a3c98);
            g_unk_21a3808->Remove_1e7fb0(id, &form);
        }
        if (a_updateFile && id) {
            g_unk_219ded8->UpdateMinTempFormId_1bd9f0(id);
        }
        id = a_id;
        if (a_id) {
            BSWriteLockGuard lock(g_unk_21a3c98);
            form = this;
            bool replaced;
            g_unk_21a3808->table.Insert_1e73b0(id, form, &replaced);
        }
    } else {
        id = a_id;
    }
}
