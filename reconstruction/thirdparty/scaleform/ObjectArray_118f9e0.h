// Source exposure: mixed (community headers through ObjectArray_d65710.h; the pinned image listing).
// Code origin: more instances of the array in ObjectArray_d65710.h, as the merged ObjectArray_d177d0; the element type is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ObjectArray, ScaleformReference, AutoHeapAllocator, UPInt: from ObjectArray_d65710.h and GArrayDataBase_e5f480.h, labelled there
// SharedObject118f9e0, Object118f9e0, Object118faa0: GUESS(low) STANDIN; objects with a count of owners, not identified
// Release, references: GUESS(low)
#pragma once

#include <intrin.h>

#include "ObjectArray_d65710.h"

// An object that is deleted when its last owner lets go of it.
class SharedObject118f9e0
{
public:
    virtual ~SharedObject118f9e0();  // 00

    // Drops one owner.
    void Release()
    {
        // the count is shared between threads
        if (_InterlockedDecrement(&references) == 0) {
            delete this;
        }
    }

    volatile long references;  // 08 // volatile: several threads change it
};

// What the two arrays refer to.
class Object118f9e0 : public SharedObject118f9e0
{
};

class Object118faa0 : public SharedObject118f9e0
{
};
