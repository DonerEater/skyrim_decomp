// Source exposure: mixed (bscore/BSUserContent_584ba0.h and its included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; types from bscore/BSUserContent_584ba0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x64ac70 Function64ac70
// Adapted bodies: none.
#include "FreeFunction_64ac70.h"

// Appends each returned user-content item to the manager's list on success, then completes the request.
void Function64ac70(void*, std::uint32_t a_result, void*,
                    BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator>* a_items)
{
    Manager_64ac70* const mgr = g_mgr_3220820;
    if (a_result == 0) {
        for (std::uint32_t i = 0; i < a_items->QSize(); ++i) {
            mgr->entriesD8.AddContent((*a_items)[i]);
        }
    }
    mgr->Finish_6496c0(a_result);
}
