// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1383130 ChannelPair_1383130::Function1383130
#include "ChannelPair_1383130.h"

// Tries each slot enabled in mask and returns the first non-null handle, or an empty handle.
AcquiredHandle_1383130 ChannelPair_1383130::Function1383130(std::uint8_t mask)
{
    int index = -1;
    for (ChannelSlot_1383130* slot = slots; slot != slots + 2; ++slot)
    {
        ++index;
        if ((mask & static_cast<std::uint8_t>(1 << index)) != 0)
        {
            AcquiredHandle_1383130 candidate = slot->TryAcquire();
            if (candidate.ptr)
            {
                return candidate;
            }
        }
    }
    return AcquiredHandle_1383130();
}
