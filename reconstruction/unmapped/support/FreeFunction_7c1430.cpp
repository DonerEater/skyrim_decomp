// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Shared header: skyrim_shared/refs/BSPointerHandleLookup.h
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7c1430 Function_7c1430
#include "FreeFunction_7c1430.h"

// Shows the first listed actor on the panel widget, and hides the widget when there is none.
void Function_7c1430(List_7c1430* a_list, Panel_7c1430* a_panel, bool a_show)
{
    if (a_show && a_list->count > 0) {
        const BSPointerHandle<Refr_7c1430> handle{ a_list->entries[0].handle };
        const BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Refr_7c1430>> ref(handle);
        if (ref) {
            Refr_7c1430* const actor = ref->formType == 62 ? ref.get() : nullptr;
            if (actor) {
                ShowTarget_6fe6b0(a_panel->widget, actor);
                return;
            }
        }
    }
    SetHidden_6fe7a0(a_panel->widget, true);
}
