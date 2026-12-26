// Source exposure: mixed (the pinned image listing; through NodeName_ca2cb0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xba1be0 PartFinder::FindByName
// CI hash: 0xba1be0 ?FindByName@PartFinder@@QEBAPEAUNamedPart@@PEBD@Z
// Adapted bodies: none
#include "PartFinder_ba1be0.h"

// Looks through every list for a part with this name.
NamedPart* PartFinder::FindByName(const char* a_name) const
{
    for (std::int32_t i = 0; i < numLists; i++) {
        PartList* list = lists[i];
        for (std::int32_t j = 0; j < list->numParts; j++) {
            NamedPart*  part = list->parts[j];
            const char* name = part->name.Get();
            if (name && CompareText(name, a_name) == 0) {
                return part;
            }
        }
    }
    return nullptr;
}
