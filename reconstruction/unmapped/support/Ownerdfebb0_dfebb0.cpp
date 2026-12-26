// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdfebb0 Ownerdfebb0::GetName
// CI hash: 0xdfebb0 ?GetName@Ownerdfebb0@@QEBAAEBVString_dfebb0@@XZ
// Adapted bodies: none
#include "Ownerdfebb0_dfebb0.h"

// Returns the name, or an empty text when none is set.
const String_dfebb0& Ownerdfebb0::GetName() const
{
    static String_dfebb0 emptyName;
    return HasName() ? name : emptyName;
}
