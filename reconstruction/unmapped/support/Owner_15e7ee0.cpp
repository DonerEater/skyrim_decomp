// Source exposure: binary-analysis (the pinned image listing; std::function from the compiler's own standard library headers).
// Code origin: original, from the pinned image listing; placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0x15e7ee0 Owner_15e7ee0::Run
// Adapted bodies: none
#include "Owner_15e7ee0.h"

// Marks the object started and calls the stored callback.
void Owner_15e7ee0::Run()
{
    started = true;
    callback();
}
