// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x606da0 Callback606da0::operator()
// CI hash: 0x606da0 ??RCallback606da0@@QEBAXIPEAX@Z
// Adapted bodies: Callback606da0::operator(), from the second half of Function606940 (unmapped/support/FreeFunction_606940.cpp).
// items, object: GUESS(low)
#include "Callback606da0.h"

// Uses neither argument. Fills a list of items and hands it to the second service; if that takes it, lets go of the held object and sends a notice.
void Callback606da0::operator()(std::uint32_t, void*) const
{
    ItemArray_606940 items;
    FillItems_6043d0(&items);
    if (g_service2_606940->Call_648f30(&items, &Callback_606890) != 0) {
        if (g_object_606940) {
            Object_606940* const object = g_object_606940;
            g_object_606940 = nullptr;
            object->Release_963370();
        }
        Notify_607700(0u, 0u);
    }
}
