// Source exposure: mixed (type names in the pinned image; the pinned image listing; CrashLogger names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-reconstruction.json
// 0x142ad90 JsonText_142ad90::GetText
// CI hash: 0x142ad90 ?GetText@JsonText_142ad90@@QEBA?AU?$EmptyText139e8f0@$0IAA@@@XZ
// Adapted bodies: none.
#include "JsonText_142ad90.h"

// Returns the text of the value, or an empty one.
JsonText142ad90 JsonText_142ad90::GetText() const
{
    if (item)
    {
        return item->GetText();
    }
    return JsonText142ad90();
}
