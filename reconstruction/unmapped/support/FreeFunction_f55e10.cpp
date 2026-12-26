// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xf55e10 Functionf55e10
// Adapted bodies: none.
#include "FreeFunction_f55e10.h"

// Collects the five names into one set and applies it to the target.
std::int32_t Functionf55e10(void* a_target, void* a_context, const Name_f55e10& a_first,
    const Name_f55e10& a_second, const Name_f55e10& a_third, const Name_f55e10& a_fourth,
    const Name_f55e10& a_fifth)
{
    Names_f55e10 names(a_first, a_second, a_third, a_fourth, a_fifth);
    return Apply_f55e10(a_target, a_context, names, -1);
}
