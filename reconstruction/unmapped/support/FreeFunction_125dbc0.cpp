// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x125dbc0 Function125dbc0
#include "FreeFunction_125dbc0.h"

#include <cstring>

// Removes the first entry matching a_name (case-insensitively) from a_self's entry array.
void Function125dbc0(Owner_125dbc0* a_self, const char* a_name)
{
    if (a_name && *a_name) {
        for (EntryIterator_125dbc0 item = a_self->entries1F8.begin(); item != a_self->entries1F8.end(); ++item) {
            if (_stricmp(item->GetName(), a_name) == 0) {
                a_self->entries1F8.Erase(item);
                break;
            }
        }
    }
}
