// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xbebd60 ElementList_bebd60::GetElement
// Adapted bodies: none
#include "ElementList_bebd60.h"

// Returns the element at the index; index 0 stands for none.
ElementRefbebd60 ElementList_bebd60::GetElement() const
{
    if (index == 0) {
        return ElementRefbebd60(nullptr);
    }
    return ElementRefbebd60(elements + index);
}
