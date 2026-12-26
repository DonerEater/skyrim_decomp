// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1518370 Collector1518370::Function1518370
// Adapted bodies: none
#include "FreeFunction_1518370.h"

// Collects matching items from a target property and optionally applies a flag to each.
std::uint32_t Collector1518370::Function1518370(Target1518370* a_target)
{
    Object1518370* const obj = a_target->GetObject();
    if (!obj) {
        return 0;
    }

    Property1518370* const prop = obj->prop128;
    if (!prop || prop->GetRTTI() != &g_rtti33d49d8) {
        return 0;
    }

    Item1518370*        items[20];
    const std::uint32_t count = prop->container78->GetItems(items, 20);
    for (std::uint32_t i = 0; i < count; ++i) {
        SmartPtr1518370<Item1518370> item = items[i];
        if (item && TestBit1518370(item->flags2C, 8) && item->type2B == 6) {
            list->Add(item);
            if (applyFlag) {
                item->Call1518520(flagValue);
            }
        }
    }

    return 0;
}
