// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x127650 Function127650
#include "FreeFunction_127650.h"

// Destroys the map together with the entries it owns.
void Function127650(Entries_127650* a_entries)
{
    for (auto it = a_entries->begin(); it != a_entries->end(); ++it) {
        delete it->second;
    }
    a_entries->clear();
    a_entries->~Entries_127650();
}
