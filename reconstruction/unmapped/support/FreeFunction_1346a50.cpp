// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1346a50 Function1346a50
// Adapted bodies: none
#include "FreeFunction_1346a50.h"

// Destroys the lines of the owner.
void Function1346a50(Owner1346a50* a_owner)
{
    a_owner->lines.~Lines1346a50();
}
