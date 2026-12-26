// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x606940 Function606940
// Adapted bodies: none
#include "FreeFunction_606940.h"

// Runs the first service request and falls back to populating and dispatching an item list on -1.
bool Function606940()
{
    Prepare_6064d0();
    const std::int64_t handle = g_service1_606940->Call_12576f0(Functor_606940{});
    if (handle == -1) {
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
    return handle != -1;
}
