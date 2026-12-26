// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xf20af0 Functionf20af0
// CI hash: 0xf20af0 ?Functionf20af0@@YA_NI_N@Z
#include "FreeFunction_f20af0.h"

// Tells whether the value fits the mode: set, not set, or either.
bool Functionf20af0(std::uint32_t a_mode, bool a_value)
{
    switch (a_mode) {
    case 0:
        if (a_value) {
            return true;
        }
        break;
    case 1:
        if (!a_value) {
            return true;
        }
        break;
    case 2:
        return true;
    }
    return false;
}
