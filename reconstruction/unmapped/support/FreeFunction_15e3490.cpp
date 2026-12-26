// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x15e3490 Function15e3490
// Adapted bodies: none.
#include "FreeFunction_15e3490.h"

// Returns the resource of the image at the index; an index past the last loaded image wraps around.
void* Function15e3490(std::uint32_t a_index)
{
    if (a_index >= g_imageCount369aff0) {
        a_index %= g_imageCount369aff0;
    }
    return g_images369b000[a_index]->resource;
}
