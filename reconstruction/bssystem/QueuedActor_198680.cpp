// Source exposure: mixed (community declarations via skyrim_shared/refs/BSPointerHandleLookup.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x198680 QueuedActor_198680::Function198680
// Adapted bodies: none
#include "QueuedActor_198680.h"

// When the queued reference is an actor, updates its process level; an actor that updated is handed to
// the garbage collector, otherwise the queued task's own follow-up runs.
void QueuedActor_198680::Function198680()
{
    const ObjectRefHandle_198680 handle = refHandle;
    const RefPtr17ed00_198680 ref(handle);
    if (ref) {
        bool updated = false;
        Actor_198680* const actor = ref->AsActor();
        if (actor) {
            actor->UpdateProcessLevel(&updated, false, false);
            if (updated) {
                NiPointer<TESObjectREFR_198680> held;
                const ObjectRefHandle_198680 again = refHandle;
                BSPointerHandleManagerInterface<TESObjectREFR_198680>::GetSmartPointer(again, held);
                g_garbageCollector_219e5d0->Add(held.get(), true);
            } else {
                Function98();
            }
        }
    }
}
