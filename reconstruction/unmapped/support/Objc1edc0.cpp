// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc1edc0 Objc1edc0::Functionc1edc0
// Adapted bodies: none
#include "Objc1edc0.h"

// Sets the counter back to zero and clears every flag of the list; the two single flags stay as they are.
void Objc1edc0::Functionc1edc0()
{
    unk04 = 0;
    for (std::int32_t i = 0; i < kEntryCount; ++i) {
        unk09[i] = false;
    }
}
