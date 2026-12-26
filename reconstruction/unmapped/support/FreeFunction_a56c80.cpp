// Source exposure: mixed (the pinned image listing; the executable's RTTI and community declarations through the included headers; CrashLogger names, 2013 linker map names through the included header).
// Code origin: original reconstruction from the pinned image listing; the inlined lock bodies are the adapted ones of the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xa56c80 GetFadeStatea56c80
// CI hash: 0xa56c80 ?GetFadeStatea56c80@@YA?AW4FadeState@@I@Z
// Adapted bodies: BSSpinLock::Lock, BSSpinLock::Unlock (bscore/ZeroOverheadHeap.h, after CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp, MIT)
#include "FreeFunction_a56c80.h"

// What a script is doing to the reference with this form ID at the moment.
FadeState GetFadeStatea56c80(std::uint32_t a_formID)
{
    BSSpinLockGuard guard(g_lock325a1e0);
    FadeState state = FadeState::kNone;
    for (std::uint32_t i = 0; i < g_entries325a1e8.size && state == FadeState::kNone; ++i) {
        const EntryArraya56c80& entries = g_entries325a1e8;
        if (entries.data[i].key == a_formID) {
            state = entries.data[i].value;
        }
    }
    return state;
}
