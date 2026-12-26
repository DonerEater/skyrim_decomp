// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x15e37c0 Function15e37c0
// 0x15e37f0 Function15e37f0
// Adapted bodies: none.
#include "FreeFunction_15e37c0.h"

// Returns the resource of the image with the given id in the first list, or null when the list has no such image.
void* Function15e37c0(std::uint32_t a_id)
{
    for (const ImageNode15e37c0* node = g_imageList369aea8; node != nullptr; node = node->next) {
        if (node->id == a_id) {
            return node->resource;
        }
    }
    return nullptr;
}

// Returns the resource of the image with the given id in the second list, or null when the list has no such image.
void* Function15e37f0(std::uint32_t a_id)
{
    for (const ImageNode15e37c0* node = g_imageList369aff8; node != nullptr; node = node->next) {
        if (node->id == a_id) {
            return node->resource;
        }
    }
    return nullptr;
}
