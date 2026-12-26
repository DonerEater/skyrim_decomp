// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x138ee20 Function138ee20
// CI hash: 0x138ee20 ?Function138ee20@@YAPEAUElement138ee20@@PEAU1@00@Z
// Adapted bodies: none.
#include "FreeFunction_138ee20.h"

#include <algorithm>

// Moves the elements from a_first up to a_last to a_target and returns the place after the last one written.
Element138ee20* Function138ee20(Element138ee20* a_first, Element138ee20* a_last, Element138ee20* a_target)
{
    return std::move(a_first, a_last, a_target);
}
