// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x182bc0 ExtraLinkedRef_182bc0::Function182bc0
// Adapted bodies: none.
#include "ExtraLinkedRef_182bc0.h"

// Returns whether the two link lists differ. Both lists are put in order first (guess: sorted), then
// compared element by element.
bool ExtraLinkedRef_182bc0::Function182bc0(ExtraLinkedRef_182bc0* a_rhs)
{
    bool differ = links.size != a_rhs->links.size;
    if (!differ) {
        links.Function18e190();
        a_rhs->links.Function18e190();
        differ = !(links == a_rhs->links);
    }
    return differ;
}
