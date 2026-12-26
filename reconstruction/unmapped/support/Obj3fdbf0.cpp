// Source exposure: mixed (community declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3fdbf0 Obj3fdbf0::~Obj3fdbf0
// Adapted bodies: none
#include "Obj3fdbf0.h"

// Marks the object as closed, if it is not already.
Obj3fdbf0::~Obj3fdbf0()
{
    if (isOpen) {
        isOpen = false;
    }
}
