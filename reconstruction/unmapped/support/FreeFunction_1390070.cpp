// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x1390070 Function1390070
#include "FreeFunction_1390070.h"

// Exchange two entries through a temporary.
void Function1390070(Entry_1390070& first, Entry_1390070& second)
{
    Entry_1390070 temporary(static_cast<Entry_1390070&&>(first));
    first = static_cast<Entry_1390070&&>(second);
    second = static_cast<Entry_1390070&&>(temporary);
}
