// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xa25670 Functiona25670
// CI hash: 0xa25670 ?Functiona25670@@YAXPEAXI0M@Z
#include "FreeFunction_a25670.h"

// guess: a script function; turns degrees into radians and passes them on.
void Functiona25670(void* a_machine, std::uint32_t a_stack, void* a_unused, float a_degrees)
{
    g_object31a5478->Function8f8eb0(a_degrees * kRadiansPerDegreea25670);
}
