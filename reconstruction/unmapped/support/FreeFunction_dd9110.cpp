// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names as labelled in FreeFunction_dd9110.h
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdd9110 Functiondd9110
// Adapted bodies: none
#include "FreeFunction_dd9110.h"

// Detaches and releases each non-null item in the container, running derived cleanup hooks when flagged, then finalizes the container.
void Functiondd9110(Containerdd9110* a_container)
{
    for (std::uint32_t i = 0; i < a_container->def->count; ++i) {
        Itemdd9110* const item = a_container->items[i].ptr;
        if (item) {
            if (item->AsDerived()) {
                const bool shouldFinish = item->Slot35();
                item->flags |= 0x100;
                if (shouldFinish) {
                    item->Slot34();
                }
            }
            a_container->items[i].Reset();
        }
    }
    a_container->Finalize();
}
