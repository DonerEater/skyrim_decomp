// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x59e110 Function59e110
// Adapted bodies: none
#include "FreeFunction_59e110.h"

// Allocates an ImageBuffer_59e110 of size a_width by a_height and copies a_pixels into it when non-null.
ImageBuffer_59e110* Function59e110(std::int32_t a_width, std::int32_t a_height, const void* a_pixels)
{
    ImageBuffer_59e110* buffer = new ImageBuffer_59e110(a_width, a_height);
    if (a_pixels && buffer->data) {
        std::memcpy(buffer->data, a_pixels, static_cast<std::size_t>(a_width * a_height * 4));
    }
    return buffer;
}
