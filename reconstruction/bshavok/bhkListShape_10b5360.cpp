// Source exposure: mixed (the image's run-time type information for the class next to the function; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x10b5360 bhkListShape_10b5360::AddChildReferences
// Adapted bodies: none
#include "bhkListShape_10b5360.h"

// Goes from the last child to the first and skips the ones without an engine object.
void bhkListShape_10b5360::AddChildReferences()
{
    for (std::int32_t i = GetChildCount(); i--;) {
        const ChildShape_10b5360* child = GetChild(i);
        if (child && child->userData) {
            child->userData->IncRefCount();
        }
    }
}
