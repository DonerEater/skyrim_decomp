// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xbdc700 ElementList_bdc700::GetElement
// Adapted bodies: none
#include "ElementList_bdc700.h"

// Returns the element at the index; index 0 stands for none.
ElementRefbdc700 ElementList_bdc700::GetElement() const
{
    if (index == 0) {
        return ElementRefbdc700(nullptr);
    }
    return ElementRefbdc700(elements + index);
}
