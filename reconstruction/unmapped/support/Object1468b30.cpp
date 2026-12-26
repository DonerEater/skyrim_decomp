// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1468b30 Object1468b30::Function1468b30
// CI hash: 0x1468b30 ?Function1468b30@Object1468b30@@UEBA_NXZ
// Adapted bodies: none
#include "Object1468b30.h"

// Overrides the second base's query with one flag byte of the first base (guess).
bool Object1468b30::Function1468b30() const
{
    return flag009.load();
}
