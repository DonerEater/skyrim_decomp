// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x158f4c0 Owner_158f4c0::~Owner_158f4c0
// Adapted bodies: none
#include "FreeFunction_158f4c0.h"

// Frees three owned heap buffers before releasing the trailing ref-counted pointer.
Owner_158f4c0::~Owner_158f4c0()
{
    FreeBlock_158f4c0(buf08);
    FreeBlock_158f4c0(buf10);
    FreeBlock_158f4c0(buf18);
}
