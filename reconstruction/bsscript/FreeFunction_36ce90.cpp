// Source exposure: mixed (community declarations and names; CrashLogger PDB names; the executable's run-time type information; names from a 2013 linker map and a Fallout 4 symbol file; sibling f4_decomp names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x36ce90 Function36ce90
// Adapted bodies: through the headers, from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT): BSScrapArray clear, begin and end from include/RE/B/BSTArray.h:518, :489 and :493; BSTArray empty, begin and end from include/RE/B/BSTArray.h:39, :489 and :493.
#include "FreeFunction_36ce90.h"

// Shows or hides the map markers of every reference the objects of one list hand out, and sets whether the
// player can travel to a marker that is shown. Guess from the calls alone: the objects of the two lists are
// locations.
void Function36ce90(ObjectLists36ce90* a_lists, bool a_second, MarkerChange36ce90* a_change)
{
    BSTArray<Object310ea0*>& objects = a_lists->lists[a_second];
    for (auto it = objects.begin(); it != objects.end(); ++it) {
        Object310ea0* const object = *it;
        a_change->refs.clear();
        object->Function310ea0(a_change->refs, nullptr);
        for (auto handle = a_change->refs.begin(); handle != a_change->refs.end(); ++handle) {
            RefrSmartPointer ref(*handle);
            if (ref) {
                MapMarkerData* const marker = GetMapMarkerData301120(ref.get());
                if (marker && (!a_change->skipHidden || !marker->GetHidden())) {
                    if (!a_change->visible) {
                        marker->SetVisible(false);
                        marker->SetCanTravelTo(false);
                    } else {
                        marker->SetVisible(true);
                        if (!marker->Function190b40()) {
                            marker->SetCanTravelTo(a_change->canTravel != 0);
                        }
                    }
                    ref->AddChange(kMapMarkerChanged);
                }
            }
        }
    }
}
