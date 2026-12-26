// Source exposure: mixed (the pinned image listing; community declarations through the included shared header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x913ac0 Function913ac0
// BSHandleRefObject, NiPointer, BSPointerHandle, HandleManager17ebe0, BSPointerHandleSmartPointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// Adapted bodies: none
#include "FreeFunction_913ac0.h"

// Evaluates entry point 0x54 against the resolved handle target and appends the item when the result is positive.
void Function913ac0(Collector_913ac0* collector, const EntryHolder_913ac0* holder)
{
    void* const item = holder ? holder->GetItem() : nullptr;
    if (item) {
        BSPointerHandleSmartPointer<HandleManager17ebe0<RefObj_913ac0>> target(g_refHandle_913ac0);
        float value = 0.0f;
        EvaluateEntryPoint_913ac0(0x54u, g_actor_913ac0, target.get(), item, &value);
        if (value > 0.0f) {
            collector->items.Add(item);
        }
    }
}
