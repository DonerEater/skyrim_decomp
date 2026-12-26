// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x96ae30 Function96ae30
#include "FreeFunction_96ae30.h"

// Updates the selected race part item when enabled and changed, or clears the active part and refreshes the menu.
void Function96ae30(Menu_96ae30* a_self, bool a_enable, std::uint32_t a_index, std::uint32_t a_itemIdx)
{
    if (a_enable) {
        Actor_96ae30*    actor = g_actor_96ae30;
        RaceData_96ae30* raceData = actor->raceData;
        SexData_96ae30*  sexData = raceData->sexData[actor->GetSex()];
        if (sexData != nullptr) {
            PartArray_96ae30* parts = sexData->parts;
            if (parts != nullptr && a_index < parts->size) {
                if (a_self->tabs[a_self->tabIdx].groups[a_self->groupIdx].items[a_itemIdx].value != static_cast<float>(a_index)) {
                    a_self->tabs[a_self->tabIdx].groups[a_self->groupIdx].items[a_itemIdx].value = static_cast<float>(a_index);
                    ApplyPart_96ae30(a_self, parts->data[a_index], true);
                    Refresh_96ae30(a_self);
                }
            }
        }
        a_self->tabs[a_self->tabIdx].groups[a_self->groupIdx].dirty21 = false;
    } else {
        ApplyPart_96ae30(a_self, nullptr, false);
        Refresh_96ae30(a_self);
    }
}
