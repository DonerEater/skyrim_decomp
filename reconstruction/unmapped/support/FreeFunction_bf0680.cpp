// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing; placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xbf0680 FindLastUsable_bf0680
// Adapted bodies: none
#include "FreeFunction_bf0680.h"

// The last position whose index is in range and, when flags are given, enabled; -1 when none.
// Without an index list every position is usable, up to the limit.
int FindLastUsable_bf0680(const short* indices, const unsigned char* enabled, unsigned int limit, int count)
{
    if (!indices)
    {
        const int lastByLimit = static_cast<int>(limit) - 1;
        return (count - 1 < lastByLimit) ? count - 1 : lastByLimit;
    }
    for (int i = count - 1; i >= 0; --i)
    {
        const short index = indices[i];
        if (index >= 0 && static_cast<unsigned int>(index) < limit && (!enabled || enabled[i] > 0))
        {
            return i;
        }
    }
    return -1;
}
