// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe47850 Derived_e47850::~Derived_e47850
// CI hash: 0xe47850 ??1Derived_e47850@@UEAA@XZ
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "FreeFunction_e47850.h"

// Runs Derived_e47850 teardown cleanup before destroying its reference-counted members, entry array, and base class.
Derived_e47850::~Derived_e47850()
{
    Cleanup_e3ccc0(this);
}
