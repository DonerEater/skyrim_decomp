// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x1180870 Derived_1180870::~Derived_1180870
#include "FreeFunction_1180870.h"

// Destroys the owned state object, notifies the owner when flagged, and tears down both base classes.
Derived_1180870::~Derived_1180870()
{
    if (state != nullptr) {
        delete state;
    }
    if (flag28) {
        owner->VFunc08();
    }
}
