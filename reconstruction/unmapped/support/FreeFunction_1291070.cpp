// Source exposure: mixed (this project's unit for 0x59d310; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x1291070 Function1291070
// CI hash: 0x1291070 ?Function1291070@@YA_KPEAX@Z
#include "FreeFunction_1291070.h"

// guess: works on the object that a key stands for and gives 0; for the default object it does nothing and gives another number, perhaps an error code.
std::uint64_t Function1291070(void* a_key)
{
    const std::shared_ptr<Object1306510> object = Function13050d0(a_key);
    std::uint64_t number;
    if (g_default3351550 == object.get()) {
        number = 0x3000000000000;
    } else {
        Function1306510(object);
        number = 0;
    }
    return number;
}
